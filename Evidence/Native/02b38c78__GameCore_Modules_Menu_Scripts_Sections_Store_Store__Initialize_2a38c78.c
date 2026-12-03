/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__Initialize_2a38c78
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined1 auStack_88 [32];
  undefined4 uStack_68;
  
  if ((bRam000000000646e2cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646e2cb = 1;
  }
  if ((param_4[0x11] != 0) &&
     (lVar3 = UnityEngine_GameObject__get_gameObject_5868fe0(param_4[0x11],0), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
    puVar1 = PTR_DAT_060713f8;
    if (((char)param_4[8] != '\0') && (*(char *)((long)param_4 + 0x41) == '\0')) {
      return;
    }
    _GameCore_Modules_Menu_Scripts_Sections_Store_Store__SetActiveScrollRect_2a38eac(param_4,1);
    puVar2 = PTR_DAT_060778f8;
    lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData_29c394c(lVar3,0)
      ;
      lVar7 = *param_4;
      lVar3 = *(long *)puVar2;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar3) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x10) * 0x10 + 0x138);
            goto LAB_02b38d80;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_4,lVar3,0x10);
LAB_02b38d80:
      (*(code *)*puVar5)(auStack_88,0x3f800000,param_4,uVar4,puVar5[1]);
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x98), lVar3 != 0)) &&
         (plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(lVar3,0),
         plVar6 != (long *)0x0)) {
        if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
        _GameCore_Modules_Menu_Scripts_Sections_Store_Store__GetCalculatedScaleToFitTargetParent_2a38edc
                  (param_3,uStack_68,param_4,1);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        if (param_4[0xe] != 0) {
          UnityEngine_RectTransform__get_rect_5872aac(param_4[0xe],0);
          lVar7 = *param_4;
          lVar3 = *(long *)puVar2;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar3) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
                goto LAB_02b38e74;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_4,lVar3,0xe);
LAB_02b38e74:
          (*(code *)*puVar5)(param_4,uVar4,puVar5[1]);
          _GameCore_Modules_Menu_Scripts_Sections_Store_Store__InitializeGameModeStylizedComponents_2a38f70
                    (param_4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

