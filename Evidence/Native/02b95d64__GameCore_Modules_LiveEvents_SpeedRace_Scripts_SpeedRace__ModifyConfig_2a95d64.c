/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$ModifyConfig
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ModifyConfig (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$ModifyConfig
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ModifyConfig
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ModifyConfig_2a95d64
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
                    /* try { // try from 02b95d90 to 02c95d97 has its CatchHandler @ 02b95dc4 */
    bRam000000000646e5e5 = 1;
  }
                    /* try { // try from 02b95d98 to 02c95d9b has its CatchHandler @ 02b95db0 */
                    /* try { // try from 02b95d9c to 02c95d9f has its CatchHandler @ 02b959f4 */
                    /* try { // try from 02b95da0 to 02c95da3 has its CatchHandler @ 02b95dac */
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02b95da4 to 02c95ddf has its CatchHandler @ 02b959f4 */
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95cb4 with catch @ 02b95db4
                        */
    FUN_028c284c();
  }
  if ((bRam000000000646e5c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c010);
    FUN_028c25b8(PTR_DAT_0607c018);
    bRam000000000646e5c1 = 1;
  }
  puVar1 = PTR_DAT_0607c018;
  lVar2 = *(long *)(lVar3 + 0x50);
  if (lVar2 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar4) {
        return;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar4,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      *(int *)(lVar2 + 0x38) = iVar4;
      lVar2 = *(long *)(lVar3 + 0x50);
      iVar4 = iVar4 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

