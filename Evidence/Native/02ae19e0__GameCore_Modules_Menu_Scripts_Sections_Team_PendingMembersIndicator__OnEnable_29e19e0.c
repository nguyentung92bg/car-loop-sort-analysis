/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersIndicator$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersIndicator$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__OnEnable_29e19e0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646e008 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060788c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e008 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06078700;
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
  if ((lVar7 != 0) &&
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
     puVar4 = PTR_DAT_060788c0, puVar1 = PTR_DAT_06071578, lVar7 != 0)) {
    plVar10 = (long *)(lVar7 + 0x78);
    lVar7 = *plVar10;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
    System_Action_int____ctor_368824c(uVar8,param_1,*(undefined8 *)puVar4,0);
    lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar8,0);
    if (lVar7 == 0) {
      lVar9 = 0;
      *plVar10 = 0;
    }
    else {
      uVar8 = *(undefined8 *)puVar1;
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
      if (lVar9 == 0) goto LAB_02ae1be4;
      *plVar10 = lVar9;
      uVar8 = *(undefined8 *)puVar1;
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
      if (lVar9 == 0) goto LAB_02ae1be4;
    }
    thunk_FUN_028d9024(plVar10,lVar9);
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if ((lVar7 != 0) &&
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)puVar3), lVar7 != 0)) {
      plVar10 = (long *)(lVar7 + 0x78);
      lVar7 = *plVar10;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action_int____ctor_368824c(uVar8,param_1,*(undefined8 *)puVar4,0);
      lVar7 = System_Delegate__Combine_4ef94a4(lVar7,uVar8,0);
      if (lVar7 == 0) {
        lVar9 = 0;
        *plVar10 = 0;
      }
      else {
        uVar8 = *(undefined8 *)puVar1;
        lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
        if (lVar9 == 0) {
LAB_02ae1be4:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar7,uVar8);
        }
        *plVar10 = lVar9;
        uVar8 = *(undefined8 *)puVar1;
        lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
        if (lVar9 == 0) goto LAB_02ae1be4;
      }
      thunk_FUN_028d9024(plVar10,lVar9);
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
      if ((lVar7 != 0) &&
         (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)puVar3), lVar7 != 0))
      {
        iVar6 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4
                          (lVar7,0);
        if ((bRam000000000646e00a & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06076bb8);
          bRam000000000646e00a = 1;
        }
        if (*(long *)(param_1 + 0x20) == 0) {
LAB_02ae1d54:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        bVar5 = _GameCore_Modules_Menu_Scripts_UI_NotificationObject__get_IsActive_29dabf4();
        if (0 < iVar6 == (bool)(bVar5 & 1)) {
          if (0 < iVar6) {
            lVar7 = *(long *)(param_1 + 0x20);
            uVar8 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
            if (lVar7 == 0) goto LAB_02ae1d54;
            _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText_29db050
                      (lVar7,uVar8,0);
          }
        }
        else {
          lVar7 = *(long *)(param_1 + 0x20);
          System_Nullable_Int32Enum____ctor_37d5a58
                    (&stack0xffffffffffffffd0,2,*(undefined8 *)PTR_DAT_06076bb8);
          uVar8 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
          if (lVar7 == 0) goto LAB_02ae1d54;
          _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                    (lVar7,0 < iVar6,0,uVar8);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

