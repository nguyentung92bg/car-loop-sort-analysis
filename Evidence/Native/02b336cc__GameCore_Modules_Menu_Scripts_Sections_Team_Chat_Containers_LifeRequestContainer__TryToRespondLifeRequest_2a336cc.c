/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$TryToRespondLifeRequest
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__TryToRespondLifeRequest (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$TryToRespondLifeRequest
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__TryToRespondLifeRequest
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__TryToRespondLifeRequest_2a336cc
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e28c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079aa8);
    FUN_028c25b8(PTR_DAT_06079ab0);
    bRam000000000646e28c = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(uVar4,0);
  if ((uVar2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                      (uVar4,0);
    if ((uVar2 & 1) == 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                        (uVar4,0);
      if ((uVar2 & 1) != 0) {
        lVar3 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar3 == 0) {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06079aa8,*(undefined8 *)PTR_DAT_06079ab0,0);
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),uVar4,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
      auStack_28[0] =
           _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__RespondLifeRequestAsync_39_1_2a33934
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      return;
    }
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__WarnRequestUnavailable_39_0_2a33840
            (param_1);
  return;
}

