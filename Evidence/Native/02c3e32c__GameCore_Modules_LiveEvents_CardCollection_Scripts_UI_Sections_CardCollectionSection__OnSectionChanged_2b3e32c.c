/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnSectionChanged
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChanged (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, int32_t from, int32_t to, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$OnSectionChanged
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChanged
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   int32_t from, int32_t to, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__OnSectionChanged_2b3e32c
               (long *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646eb79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb79 = 1;
  }
  puVar1 = PTR_DAT_060771c8;
  auStack_28[0] = 0;
  _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChanged_29db2d0
            (param_1,param_2,param_3,0);
  iVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar2 == param_3) {
    lVar8 = *param_1;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02c3e450;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar7,2);
LAB_02c3e450:
    auStack_28[0] = (*(code *)*puVar4)(param_1,puVar4[1]);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
    if (iVar2 == param_2) {
      lVar8 = *param_1;
      lVar7 = *(long *)puVar1;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_02c3e480;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar7,3);
LAB_02c3e480:
      (*(code *)*puVar4)(param_1,puVar4[1]);
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar2 != param_2) {
    return;
  }
  if (*(char *)((long)param_1 + 0xc9) == '\0') {
    return;
  }
  *(undefined2 *)((long)param_1 + 0xc9) = 0x100;
  if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionScreenClosed_293d06c
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCachedData_2b3e550
              (param_1);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                               (param_1);
    if (plVar5 != (long *)0x0) {
      iVar2 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
      if (iVar2 != 3) {
        return;
      }
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                 (param_1);
      plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                                 (param_1);
      if ((plVar6 != (long *)0x0) &&
         (uVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0)),
         plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 0x458))(plVar5,uVar3,*(undefined8 *)(*plVar5 + 0x460));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

