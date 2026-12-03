/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<ScheduleExpirationCheck>b__30_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___ScheduleExpirationCheck_b__30_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<ScheduleExpirationCheck>b__30_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___ScheduleExpirationCheck_b__30_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___ScheduleExpirationCheck_b__30_0_2a33a20
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646e28e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e28e = 1;
  }
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar1,0);
  if ((uVar2 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(uVar3,0)
    ;
    if (((uVar2 & 1) != 0) && (lVar1 = *(long *)(param_1 + 0xc0), lVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b33ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar1 + 0x18))
                (*(undefined8 *)(lVar1 + 0x40),param_1,*(undefined8 *)(lVar1 + 0x28));
      return;
    }
  }
  return;
}

