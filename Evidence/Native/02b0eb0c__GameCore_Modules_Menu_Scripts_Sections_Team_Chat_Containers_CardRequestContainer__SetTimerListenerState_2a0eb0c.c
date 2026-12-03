/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetTimerListenerState
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerListenerState (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetTimerListenerState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerListenerState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   bool isActive, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerListenerState_2a0eb0c
               (long param_1,byte param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646e1ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_060799c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e1ab = 1;
  }
  puVar1 = PTR_DAT_06072e88;
  if (*(byte *)(param_1 + 0x110) != (param_2 & 1)) {
    uVar3 = **(undefined8 **)(*(long *)PTR_DAT_06072e88 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar2 & 1) != 0) {
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
      System_Action_float____ctor_368a270(uVar3,param_1,*(undefined8 *)PTR_DAT_060799c8,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((param_2 & 1) == 0) {
        _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84(lVar4,uVar3,1,0);
      }
      else {
        _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568();
      }
      *(byte *)(param_1 + 0x110) = param_2 & 1;
    }
  }
  return;
}

