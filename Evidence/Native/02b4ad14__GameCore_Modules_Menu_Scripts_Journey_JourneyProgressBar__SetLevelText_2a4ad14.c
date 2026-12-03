/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__SetLevelText (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t level, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$SetLevelText
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t level, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__SetLevelText_2a4ad14
               (long param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  int iStack_24;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e363 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e363 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x1c0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    plVar3 = *(long **)(param_1 + 0x1c0);
    iStack_24 = param_2 + 1;
    uVar4 = System_Int32__ToString_4eb01e8(&iStack_24,0);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    (**(code **)(*plVar3 + 0x558))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x560));
  }
  return;
}

