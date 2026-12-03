/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsInteractable (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsInteractable
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsInteractable_2a954f4(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  
                    /* try { // try from 02b954f4 to 02c954f7 has its CatchHandler @ 02b95524 */
  puVar1 = PTR_DAT_0607c098;
                    /* try { // try from 02b954f8 to 02c95543 has its CatchHandler @ 02b95364 */
  if ((bRam000000000646e5de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c098);
                    /* catch() { ... } // from try @ 02b954f4 with catch @ 02b95524 */
    bRam000000000646e5de = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06075638;
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02b95544 to 02c9554f has its CatchHandler @ 02b95550 */
    return 1;
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b95544 with catch @ 02b95550
                        */
  if ((bRam000000000646e5df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e5df = 1;
  }
  lVar5 = *param_1;
  uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar2 != 0) {
    piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar6 + 0x15) * 0x10 + 0x138);
        goto LAB_02b955dc;
      }
      uVar2 = uVar2 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar2 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x15);
LAB_02b955dc:
                    /* WARNING: Could not recover jumptable at 0x02b955ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  return uVar4;
}

