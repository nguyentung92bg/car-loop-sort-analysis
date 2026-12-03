/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TutorialCanBeActivated
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TutorialCanBeActivated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TutorialCanBeActivated
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TutorialCanBeActivated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TutorialCanBeActivated_2a95360
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_0607c080;
                    /* try { // try from 02b95364 to 02c953e7 has its CatchHandler @ 02b95364
                       catch() { ... } // from try @ 02b95364 with catch @ 02b95364
                       catch() { ... } // from try @ 02b954bc with catch @ 02b95364
                       catch() { ... } // from try @ 02b954f8 with catch @ 02b95364 */
  if ((bRam000000000646e5dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_0607c080);
    bRam000000000646e5dc = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  bVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_TutorialCanBeActivated_45c33b0
                    (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06074808;
  bVar2 = (bool)(iVar4 != 1 & bVar3);
  if ((iVar4 == 1) && ((bVar3 & 1) != 0)) {
                    /* try { // try from 02b953e8 to 02c953ef has its CatchHandler @ 02b954c4 */
    lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_06074808);
    if (lVar5 == 0) {
LAB_02b95450:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b95450 to 02c95457 has its CatchHandler @ 02b954dc */
      FUN_028c284c();
    }
    if (*(int *)(lVar5 + 0x38) < 1) {
      bVar2 = false;
    }
    else {
                    /* try { // try from 02b95410 to 02c95417 has its CatchHandler @ 02b954c0 */
      fVar6 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
      lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar1);
      if (lVar5 == 0) goto LAB_02b95450;
      bVar2 = (float)*(int *)(lVar5 + 0x38) <= fVar6;
                    /* try { // try from 02b95434 to 02c95437 has its CatchHandler @ 02b954e0 */
    }
  }
  return bVar2;
}

