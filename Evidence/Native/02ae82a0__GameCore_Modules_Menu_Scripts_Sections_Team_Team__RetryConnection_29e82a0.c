/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$RetryConnection
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__RetryConnection (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$RetryConnection
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__RetryConnection
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_Team__RetryConnection_29e82a0(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  long *plStack_40;
  ulong uStack_38;
  undefined8 uStack_28;
  long *plVar4;
  ulong uVar8;
  
  auVar11 = _GameCore_Modules_Menu_Scripts_Sections_Team_Team___RetryConnection_g__CheckConnection_50_0_29e82e0
                      ();
  uVar8 = auVar11._8_8_;
  plVar4 = auVar11._0_8_;
  uStack_28 = Cysharp_Threading_Tasks_UniTaskCancellationExtensions__GetCancellationTokenOnDestroy_559773c
                        (param_1,0);
  puVar1 = PTR_DAT_06073768;
  if ((bRam000000000647c9d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060cfd08,uVar8,uStack_28,0);
    FUN_028c25b8(PTR_DAT_06073768);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000647c9d8 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = System_Threading_CancellationToken__get_CanBeCanceled_4f169f8(&uStack_28,0);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_Threading_CancellationToken__get_IsCancellationRequested_4f169b0(&uStack_28,0);
    if ((uVar5 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d64a == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64a = '\x01';
      }
      if (plVar4 != (long *)0x0) {
        lVar9 = *plVar4;
        uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar5 != 0) {
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071030) {
              puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_056a0f84;
            }
            uVar5 = uVar5 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar5 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06071030,0);
LAB_056a0f84:
        iVar3 = (*(code *)*puVar6)(plVar4,uVar8 & 0xffffffff,puVar6[1]);
        uVar2 = uStack_28;
        if (iVar3 == 0) {
          plVar7 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060cfd08);
          Cysharp_Threading_Tasks_UniTaskExtensions_AttachExternalCancellationSource___ctor_55a13b0
                    (plVar7,plVar4,uVar8,uVar2);
          uStack_38 = 0;
          plStack_40 = plVar7;
          thunk_FUN_028d9024(&plStack_40,plVar7);
          uStack_38 = uStack_38 & 0xffffffffffff0000;
          auVar11._8_8_ = uStack_38;
          auVar11._0_8_ = plStack_40;
        }
      }
    }
    else {
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(plVar4,uVar8);
      uVar2 = uStack_28;
      if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auVar11 = Cysharp_Threading_Tasks_UniTask__FromCanceled_55998fc(uVar2);
    }
  }
  return auVar11;
}

