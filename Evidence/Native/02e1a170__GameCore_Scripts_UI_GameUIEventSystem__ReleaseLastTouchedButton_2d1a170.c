/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$ReleaseLastTouchedButton
void _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$ReleaseLastTouchedButton
   void _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton (const MethodInfo* method);
    */

void _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton_2d1a170(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  
  puVar2 = PTR_DAT_060725e8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fba1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240);
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f258);
    bRam000000000646fba1 = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) != 0) {
    plVar6 = (long *)**(undefined8 **)(*(long *)puVar2 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f258);
    UnityEngine_EventSystems_PointerEventData___ctor_5adc734(uVar4,uVar5,0);
    if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e1a26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x348))(plVar6,uVar4,*(undefined8 *)(*plVar6 + 0x350));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

