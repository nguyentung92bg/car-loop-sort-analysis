/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$<ScheduleExpirationCheck>b__58_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ScheduleExpirationCheck_b__58_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$<ScheduleExpirationCheck>b__58_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ScheduleExpirationCheck_b__58_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___ScheduleExpirationCheck_b__58_0_2a10548
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar1,0);
  if ((((uVar2 & 1) != 0) &&
      (uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsExpired_2a0e8fc
                         (param_1), (uVar2 & 1) != 0)) &&
     (lVar1 = *(long *)(param_1 + 0x100), lVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b10590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),param_1,*(undefined8 *)(lVar1 + 0x28))
    ;
    return;
  }
  return;
}

