/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* msg, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__Initialize_2a0ec2c
               (long *param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  double dVar9;
  undefined8 auStack_48 [2];
  
  if ((bRam000000000646e1a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799d0);
    FUN_028c25b8(PTR_DAT_06079740);
    bRam000000000646e1a2 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079740))
    {
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_object___Initialize_44fff84
                (param_1,param_2,*(undefined8 *)PTR_DAT_060799d0);
      (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
      if ((bRam000000000646e1a3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060799d8);
        FUN_028c25b8(PTR_DAT_06072e90);
        FUN_028c25b8(PTR_DAT_06073320);
        FUN_028c25b8(PTR_DAT_060727c8);
        FUN_028c25b8(PTR_DAT_06070ff8);
        FUN_028c25b8(PTR_DAT_06070080);
        bRam000000000646e1a3 = 1;
      }
      puVar3 = PTR_DAT_060727c8;
      auStack_48[0] = 0;
      if (param_1[0x21] != 0) {
        DG_Tweening_TweenExtensions__Kill_2d4f280(param_1[0x21],0,0);
      }
      uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc_2a0e8a4
                        (param_1);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar6 = *(long *)puVar3;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar3;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if ((lVar6 != 0) &&
         (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
         puVar2 = PTR_DAT_06072e90, puVar3 = PTR_DAT_06070ff8, lVar6 != 0)) {
        uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar6,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        puVar4 = PTR_DAT_060799d8;
        puVar2 = PTR_DAT_06070080;
        auStack_48[0] = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar7,0);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        dVar9 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(auStack_48,0);
        fVar8 = (float)dVar9;
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,param_1,*(undefined8 *)puVar4,0);
        lVar6 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar8,uVar5,1,0);
        param_1[0x21] = lVar6;
        thunk_FUN_028d9024(param_1 + 0x21,lVar6);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

