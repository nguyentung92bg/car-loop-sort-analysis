/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<TryToRespondLifeRequest>g__WarnRequestUnavailable|39_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__WarnRequestUnavailable_39_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<TryToRespondLifeRequest>g__WarnRequestUnavailable|39_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__WarnRequestUnavailable_39_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__WarnRequestUnavailable_39_0_2a33840
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06072530;
  if ((bRam000000000646e290 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079a70);
    FUN_028c25b8(PTR_DAT_06079aa0);
    bRam000000000646e290 = 1;
  }
  puVar3 = PTR_DAT_06079aa0;
  puVar2 = PTR_DAT_06079a70;
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar5 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
    (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),uVar4,*(undefined8 *)(lVar5 + 0x28));
  }
  lVar5 = *(long *)(param_1 + 0xc0);
  if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b33920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),param_1,*(undefined8 *)(lVar5 + 0x28))
    ;
    return;
  }
  return;
}

