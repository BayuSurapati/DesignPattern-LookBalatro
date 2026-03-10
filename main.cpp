#include "core/RunSession.h"
#include "input/FixedInputGenerator.h"
#include "scoring/SimpleScoringRule.h"
#include "reward/BasicRewardRule.h"
#include "shop/ShopSystem.h"

int main() {

    IInputGenerator* generator = new FixedInputGenerator();
    IScoringRule* scoring = new SimpleScoringRule();
    IRewardRule* reward = new BasicRewardRule();

    ShopSystem shop;

    RunSession session(generator, scoring, reward, &shop);
    session.run();

    return 0;
}