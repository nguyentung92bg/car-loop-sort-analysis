/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$<InitializeShuffleButton>b__27_0
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder___InitializeShuffleButton_b__27_0 (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$<InitializeShuffleButton>b__27_0
   void 
   _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder___InitializeShuffleButton_b__27_0
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder___InitializeShuffleButton_b__27_0_28fb8cc
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  int iVar15;
  long *plVar16;
  
                    /* try { // try from 029fb8cc to 02afb8fb has its CatchHandler @ 029fbae8 */
  puVar2 = PTR_DAT_06072518;
  if ((bRam000000000646d7a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06072598);
    bRam000000000646d7a7 = 1;
  }
  puVar3 = PTR_DAT_06072598;
  lVar11 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
                    /* try { // try from 029fb930 to 02afb97b has its CatchHandler @ 029fbaec */
      if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
        goto LAB_029fb964;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fb964:
  lVar11 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  if ((lVar6 == 0) ||
     (lVar6 = _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName_299836c
                        (lVar6,0), lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000647db16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060ca1e8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000647db16 = 1;
  }
  uVar12 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar11 + 0x220),lVar6,0);
  if ((uVar12 & 1) != 0) {
    return;
  }
  lVar10 = *(long *)PTR_DAT_0606e300;
  if (lVar6 != 0) {
    lVar10 = lVar6;
  }
  if (lVar10 != 0) {
    uVar9 = System_String__Replace_4d39a40
                      (lVar10,*(undefined8 *)PTR_DAT_060ca1e8,
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
    *(undefined8 *)(lVar11 + 0x220) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x220),uVar9);
    if (*(long *)(lVar11 + 0x100) != 0) {
      UnityEngine_TouchScreenKeyboard__set_text_5871c54
                (*(long *)(lVar11 + 0x100),*(undefined8 *)(lVar11 + 0x220),0);
    }
    if (*(long *)(lVar11 + 0x220) != 0) {
      iVar15 = *(int *)(*(long *)(lVar11 + 0x220) + 0x10);
      if (iVar15 < *(int *)(lVar11 + 0x234)) {
        *(int *)(lVar11 + 0x238) = iVar15;
        *(int *)(lVar11 + 0x234) = iVar15;
      }
      else if (iVar15 < *(int *)(lVar11 + 0x238)) {
        *(int *)(lVar11 + 0x238) = iVar15;
      }
      *(undefined1 *)(lVar11 + 0x2eb) = 1;
      *(undefined1 *)(lVar11 + 0x2aa) = 1;
      TMPro_TMP_InputField__UpdateLabel_57738c4(lVar11);
      if ((bRam000000000647db49 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060ba178);
        bRam000000000647db49 = 1;
      }
      lVar6 = *(long *)(lVar11 + 0x1e0);
      if (lVar6 == 0) {
        return;
      }
      lVar11 = *(long *)(lVar11 + 0x220);
      lVar10 = *(long *)PTR_DAT_060ba178;
      if ((bRam0000000006472fed & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06098978);
        FUN_028c25b8(PTR_DAT_06098980);
        FUN_028c25b8(PTR_DAT_06098988);
        FUN_028c25b8(PTR_DAT_0606da70);
        bRam0000000006472fed = 1;
      }
      if ((lVar6 != 0) &&
         (lVar7 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar6,0),
         puVar4 = PTR_DAT_06098988, puVar3 = PTR_DAT_06098978, puVar2 = PTR_DAT_0606da70, lVar7 != 0
         )) {
        if (0 < *(int *)(lVar7 + 0x18)) {
          iVar15 = 0;
          puVar5 = (undefined8 *)(lVar6 + 0x28);
          do {
            plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar7,iVar15,*(undefined8 *)puVar4);
            lVar6 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_028afd50(lVar6);
            }
            if (plVar8 == (long *)0x0) {
LAB_03d31604:
              plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar7,iVar15,*(undefined8 *)puVar4);
              if (plVar8 != (long *)0x0) {
                bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
                if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar3))
                {
                  UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar8,0);
                  goto LAB_03d316cc;
                }
              }
              plVar8 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar7,iVar15,*(undefined8 *)puVar4);
              plVar16 = (long *)*puVar5;
              if (plVar16 == (long *)0x0) {
                uVar9 = FUN_028c269c(*(undefined8 *)puVar2,1);
                *puVar5 = uVar9;
                thunk_FUN_028d9024(puVar5,uVar9);
                plVar16 = (long *)*puVar5;
              }
              if (plVar16 == (long *)0x0) goto LAB_03d3171c;
              if ((lVar11 != 0) &&
                 (lVar6 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar16 + 0x40)), lVar6 == 0))
              {
                uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar9,0);
              }
              if ((int)plVar16[3] == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar16[4] = lVar11;
              thunk_FUN_028d9024(plVar16 + 4,lVar11);
              if (plVar8 == (long *)0x0) goto LAB_03d3171c;
              (**(code **)(*plVar8 + 0x178))(plVar8,*puVar5,*(undefined8 *)(*plVar8 + 0x180));
            }
            else {
              lVar13 = *plVar8;
              if ((*(byte *)(lVar13 + 0x130) < *(byte *)(lVar6 + 0x130)) ||
                 (*(long *)(*(long *)(lVar13 + 200) + (ulong)*(byte *)(lVar6 + 0x130) * 8 + -8) !=
                  lVar6)) goto LAB_03d31604;
              (**(code **)(lVar13 + 0x198))(plVar8,lVar11,*(undefined8 *)(lVar13 + 0x1a0));
            }
LAB_03d316cc:
            iVar15 = iVar15 + 1;
          } while (iVar15 < *(int *)(lVar7 + 0x18));
        }
        return;
      }
LAB_03d3171c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

