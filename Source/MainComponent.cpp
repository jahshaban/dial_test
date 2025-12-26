#include "MainComponent.h"

//==============================================================================
MainComponent::MainComponent()
{
    //how to choose the type of slider where using
    dial1.setSliderStyle(juce::Slider::SliderStyle::Rotary);
    //how to add numbers label for dial
    dial1.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 50, 20);
    //how to make dial (call slider class in h file)
    addAndMakeVisible(dial1);

    dial2.setSliderStyle(juce::Slider::SliderStyle::Rotary);
    dial2.setTextBoxStyle(juce::Slider::TextBoxBelow, true, 50, 20);
    addAndMakeVisible(dial2);

    dial3.setSliderStyle(juce::Slider::SliderStyle::LinearHorizontal);
    dial3.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 50, 20);
    addAndMakeVisible(dial3);


    

    //window size
    setSize (600, 400);
}

MainComponent::~MainComponent()
{
}

//==============================================================================
void MainComponent::paint (juce::Graphics& g)
{
    //background color
    g.fillAll(juce::Colours::floralwhite);

   


    //visual representation on how the rectangle is sectioned
    juce::Rectangle<int> totalArea = getLocalBounds();
    //bottom means im removing from top / top mean im removing from bottom height
    juce::Rectangle<int> sectionArea = totalArea.removeFromTop(totalArea.getHeight() / 2);
    //right means im removing from left / left mean im removing from right height
    juce::Rectangle<int> sectionArea2 = sectionArea.removeFromLeft(sectionArea.getWidth() / 2);

    juce::Rectangle<int> sectionArea3 = totalArea.removeFromBottom(totalArea.getHeight());
    g.setColour(juce::Colours::coral);
    g.drawRect(sectionArea2,(2.0f));
    g.setColour(juce::Colours::cornflowerblue);
    g.drawRect(sectionArea, (2.0f));
    g.setColour(juce::Colours::yellow);
    g.drawRect(sectionArea3, (2.0f));

    

}

void MainComponent::resized()
{
    
    //making rectangle to put slider/dial in
    juce::Rectangle<int> area = getLocalBounds();
    //cutting rectangle in half on y axis
    juce::Rectangle<int> dialArea = area.removeFromTop(area.getHeight() / 2);
                                        //removefrom takes the space we sectioned from our rectangle and 
                                        // dlts it which moves slider in the remaining space
    //makes dial visible
    dial1.setBounds(dialArea.removeFromLeft(area.getWidth() /2));
    dial2.setBounds(dialArea.removeFromRight(area.getWidth() /2));
    dial3.setBounds(area.removeFromBottom(area.getHeight()));
}
