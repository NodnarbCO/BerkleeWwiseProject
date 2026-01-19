/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Audiokinetic Wwise generated include file. Do not edit.
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

#ifndef __WWISE_IDS_H__
#define __WWISE_IDS_H__

#include <AK/SoundEngine/Common/AkTypes.h>

namespace AK
{
    namespace EVENTS
    {
        static const AkUniqueID GAMEPLAYMUSIC = 2275179450U;
        static const AkUniqueID HELEPHANTDEATH = 3297651250U;
        static const AkUniqueID HELEPHANTHURT = 1214209415U;
        static const AkUniqueID LOSEEVENT = 2543741866U;
        static const AkUniqueID MENUMUSIC = 679636833U;
        static const AkUniqueID MUSICLOADER = 2304862015U;
        static const AkUniqueID PLAYERDEATH = 1656947812U;
        static const AkUniqueID PLAYERHURT = 3537581393U;
        static const AkUniqueID PLAYERSHOOT = 2538918815U;
        static const AkUniqueID WINEVENT = 2151630775U;
        static const AkUniqueID ZOMBEARDEATH = 68110599U;
        static const AkUniqueID ZOMBEARHURT = 2182955296U;
        static const AkUniqueID ZOMBUNNYDEATH = 4235494571U;
        static const AkUniqueID ZOMBUNNYHURT = 4251997764U;
    } // namespace EVENTS

    namespace STATES
    {
        namespace GAME_STATE
        {
            static const AkUniqueID GROUP = 766723505U;

            namespace STATE
            {
                static const AkUniqueID GAMEPLAY = 89505537U;
                static const AkUniqueID LOSE = 221232726U;
                static const AkUniqueID MENU = 2607556080U;
                static const AkUniqueID NONE = 748895195U;
                static const AkUniqueID WIN = 979765101U;
            } // namespace STATE
        } // namespace GAME_STATE

    } // namespace STATES

    namespace SWITCHES
    {
        namespace GAMEPLAY_TIME
        {
            static const AkUniqueID GROUP = 1369033959U;

            namespace SWITCH
            {
                static const AkUniqueID BEGINNING = 37738130U;
                static const AkUniqueID END = 529726532U;
                static const AkUniqueID MIDDLE = 1026627430U;
            } // namespace SWITCH
        } // namespace GAMEPLAY_TIME

    } // namespace SWITCHES

    namespace GAME_PARAMETERS
    {
        static const AkUniqueID NUMBER_OF_ENEMIES_WITHIN_RANGE = 1196948129U;
        static const AkUniqueID PLAYER_HEALTH = 215992295U;
        static const AkUniqueID SCORE = 2398231425U;
        static const AkUniqueID TIME_REMAINING_PERCENTAGE = 2416641186U;
    } // namespace GAME_PARAMETERS

    namespace BANKS
    {
        static const AkUniqueID INIT = 1355168291U;
        static const AkUniqueID GAME_SOUNDBANK = 3626155605U;
    } // namespace BANKS

    namespace BUSSES
    {
        static const AkUniqueID MASTER_AUDIO_BUS = 3803692087U;
        static const AkUniqueID MASTER_SECONDARY_BUS = 805203703U;
    } // namespace BUSSES

    namespace AUDIO_DEVICES
    {
        static const AkUniqueID NO_OUTPUT = 2317455096U;
        static const AkUniqueID SYSTEM = 3859886410U;
    } // namespace AUDIO_DEVICES

}// namespace AK

#endif // __WWISE_IDS_H__
