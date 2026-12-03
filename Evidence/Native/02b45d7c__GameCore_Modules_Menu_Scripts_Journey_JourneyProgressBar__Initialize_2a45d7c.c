/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$Initialize
void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__Initialize (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, float height, System_Collections_Generic_IList_float__o* weights, int32_t sliceIndex, float sliceFillAmount, int32_t cachedScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$Initialize
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__Initialize
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, float height,
   System_Collections_Generic_IList_float__o* weights, int32_t sliceIndex, float sliceFillAmount,
   int32_t cachedScore, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__Initialize_2a45d7c
               (undefined8 param_1,undefined8 param_2,long *param_3,long *param_4,undefined4 param_5
               )

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  
  if ((bRam000000000646e35f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa38);
    FUN_028c25b8(PTR_DAT_0607aa40);
    FUN_028c25b8(PTR_DAT_0607aa80);
    FUN_028c25b8(PTR_DAT_0607aa88);
    FUN_028c25b8(PTR_DAT_0607aa90);
    bRam000000000646e35f = 1;
  }
  lVar13 = param_3[0x37];
  if (lVar13 != 0) {
    uVar16 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar13,0);
    UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar16,param_1,lVar13,0);
    lVar13 = param_3[0x39];
    if (lVar13 != 0) {
      *(undefined4 *)(lVar13 + 0x18) = 0;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      *(undefined4 *)(param_3 + 0x3a) = 0;
      puVar4 = PTR_DAT_0607aa80;
      puVar3 = PTR_DAT_0607aa40;
      puVar2 = PTR_DAT_0607aa38;
      if (param_4 == (long *)0x0) {
LAB_02b45fe0:
        _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__Initialize_29006f8
                  (0,param_3,*(undefined4 *)(lVar13 + 0x18),0);
        _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetFillAmount_2a4aba0
                  (param_2,param_3,param_5);
        (**(code **)(*param_3 + 0x428))(param_3,*(undefined8 *)(*param_3 + 0x430));
        puVar2 = PTR_DAT_0606d8f8;
        if ((bRam000000000646e363 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8);
          bRam000000000646e363 = 1;
        }
        lVar13 = param_3[0x38];
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar13,0);
        if ((uVar9 & 1) != 0) {
          plVar11 = (long *)param_3[0x38];
          uVar16 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar11 + 0x558))(plVar11,uVar16,*(undefined8 *)(*plVar11 + 0x560));
        }
        return;
      }
      iVar12 = 0;
      do {
        lVar13 = *param_4;
        uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar13 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02b45ea4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b45ea4:
        iVar5 = (*(code *)*puVar6)(param_4,puVar6[1]);
        lVar13 = param_3[0x39];
        if (iVar5 <= iVar12) {
          if (lVar13 != 0) goto LAB_02b45fe0;
          break;
        }
        lVar8 = *param_4;
        lVar7 = *(long *)puVar3;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02b45f08;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_4,lVar7,0);
LAB_02b45f08:
        uVar14 = (*(code *)*puVar6)(param_4,iVar12,puVar6[1]);
        if (lVar13 == 0) break;
        lVar7 = *(long *)(lVar13 + 0x10);
        lVar8 = *(long *)puVar4;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar7 == 0) break;
        uVar1 = *(uint *)(lVar13 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar7 + (long)(int)uVar1 * 4 + 0x20) = uVar14;
        }
        else {
          System_Collections_Generic_List_float___AddWithResize_35ef6ac
                    (lVar13,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
        lVar7 = *param_4;
        fVar17 = *(float *)(param_3 + 0x3a);
        lVar13 = *(long *)puVar3;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar13) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02b45fbc;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_4,lVar13,0);
LAB_02b45fbc:
        fVar15 = (float)(*(code *)*puVar6)(param_4,iVar12,puVar6[1]);
        iVar12 = iVar12 + 1;
        *(float *)(param_3 + 0x3a) = fVar17 + fVar15;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

