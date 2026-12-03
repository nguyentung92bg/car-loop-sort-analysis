/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$DisableEvent
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DisableEvent (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$DisableEvent
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DisableEvent
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DisableEvent_2a959cc(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646e5e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c0a0);
                    /* try { // try from 02b959f4 to 02c95b9f has its CatchHandler @ 02b959f4
                       catch() { ... } // from try @ 02b959f4 with catch @ 02b959f4
                       catch() { ... } // from try @ 02b95cdc with catch @ 02b959f4
                       catch() { ... } // from try @ 02b95d9c with catch @ 02b959f4
                       catch() { ... } // from try @ 02b95da4 with catch @ 02b959f4
                       catch() { ... } // from try @ 02b95e68 with catch @ 02b959f4 */
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5e3 = 1;
  }
  puVar1 = PTR_DAT_0607c0a0;
  if (((param_1[4] != 0) && (lVar3 = *(long *)(param_1[4] + 0x68), lVar3 != 0)) &&
     (*(int *)(lVar3 + 0x20) == 2)) {
    *(undefined4 *)(lVar3 + 0x20) = 0;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
  }
  puVar2 = PTR_DAT_0607ba50;
  if ((bRam00000000064763b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba50,*(undefined8 *)puVar1);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam00000000064763b2 = 1;
  }
  auStack_28[0] = 0;
  lVar3 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar2);
  if (lVar3 == 0) {
    if (param_1 == (long *)0x0) goto LAB_046c3b44;
  }
  else {
    if (param_1 == (long *)0x0) goto LAB_046c3b44;
    auStack_28[0] = (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  puVar1 = PTR_DAT_06072460;
  (**(code **)(*param_1 + 0x2d8))(0,param_1,*(undefined8 *)(*param_1 + 0x2e0));
  (**(code **)(*param_1 + 0x448))(param_1,0,*(undefined8 *)(*param_1 + 0x450));
  (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
  (**(code **)(*param_1 + 0x4e8))(param_1,*(undefined8 *)(*param_1 + 0x4f0));
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___TryToRemoveSilentItems_45c4444
            (param_1);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    return;
  }
LAB_046c3b44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

