/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__Initialize_2a35a7c
               (long *param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  double dVar9;
  undefined8 auStack_38 [2];
  
  if ((bRam000000000646e2a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a3e8);
    FUN_028c25b8(PTR_DAT_060796b8);
    bRam000000000646e2a5 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060796b8))
    {
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_object___Initialize_44fff84
                (param_1,param_2,*(undefined8 *)PTR_DAT_0607a3e8);
      (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
      if ((bRam000000000646e2a7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072e90);
        FUN_028c25b8(PTR_DAT_060796d8);
        FUN_028c25b8(PTR_DAT_06073320);
        FUN_028c25b8(PTR_DAT_0607a3f0);
        FUN_028c25b8(PTR_DAT_060727c8);
        FUN_028c25b8(PTR_DAT_06070ff8);
        FUN_028c25b8(PTR_DAT_06070080);
        bRam000000000646e2a7 = 1;
      }
      puVar3 = PTR_DAT_060796d8;
      lVar4 = param_1[10];
      if (lVar4 != 0) {
        DG_Tweening_TweenExtensions__Kill_2d4f280(lVar4,0,0);
      }
      lVar4 = param_1[7];
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                        (lVar4,0);
      puVar2 = PTR_DAT_060727c8;
      if ((uVar5 & 1) == 0) {
        lVar4 = param_1[7];
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09a48
                          (lVar4,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar4 = *(long *)puVar2;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if ((lVar4 == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
           lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        auStack_38[0] = System_DateTime__op_Subtraction_4e951cc(uVar6,uVar7,0);
        if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ff8);
        }
        dVar9 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(auStack_38,0);
        fVar8 = (float)dVar9;
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)PTR_DAT_0607a3f0,0);
        lVar4 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar8,uVar6,1,0);
        param_1[10] = lVar4;
        thunk_FUN_028d9024(param_1 + 10,lVar4);
      }
      return;
    }
  }
  return;
}

