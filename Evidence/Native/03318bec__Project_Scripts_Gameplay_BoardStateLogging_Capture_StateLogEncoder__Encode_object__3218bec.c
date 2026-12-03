/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.StateLogEncoder$$Encode<object>
System_Collections_Generic_List_string__o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object_ (System_Collections_Generic_IReadOnlyList_T__o* states, const MethodInfo_3218BEC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.StateLogEncoder$$Encode<object>
   System_Collections_Generic_List_string__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object_
   (System_Collections_Generic_IReadOnlyList_T__o* states, const MethodInfo_3218BEC* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object__3218bec
          (long *param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_06073240);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_0607fbc8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  if (param_1 != (long *)0x0) {
    lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50(lVar9);
    }
    lVar10 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar9) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_03318cc4;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_03318cc4:
    iVar4 = (*(code *)*puVar6)(param_1,puVar6[1]);
    puVar3 = PTR_DAT_0607fbc8;
    if (iVar4 != 0) {
      lVar9 = *(long *)PTR_DAT_0607fbc8;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar3;
      }
      lVar9 = **(long **)(lVar9 + 0xb8);
      if (lVar9 == 0) {
LAB_03318f70:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar4 = *(int *)(lVar9 + 0x18);
      *(undefined4 *)(lVar9 + 0x18) = 0;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (0 < iVar4) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar9 + 0x10),0,iVar4,0);
      }
      puVar2 = PTR_DAT_0606def8;
      iVar4 = 0;
      do {
        lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 8);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar10 = *param_1;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_03318d94;
            }
            uVar11 = uVar11 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_03318d94:
        iVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
        if (iVar5 <= iVar4) {
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          if (**(long **)(lVar9 + 0xb8) != 0) {
            if (*(int *)(**(long **)(lVar9 + 0xb8) + 0x18) == 0) {
              return 0;
            }
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar3;
            }
            uVar14 = **(undefined8 **)(lVar9 + 0xb8);
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
            System_Collections_Generic_List_object____ctor_35b30e4
                      (uVar8,uVar14,*(undefined8 *)PTR_DAT_06073240);
            return uVar8;
          }
          goto LAB_03318f70;
        }
        lVar9 = **(long **)(param_2 + 0x38);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar10 = *param_1;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_03318e0c;
            }
            uVar11 = uVar11 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_03318e0c:
        plVar7 = (long *)(*(code *)*puVar6)(param_1,iVar4,puVar6[1]);
        if (plVar7 == (long *)0x0) {
          uVar8 = 0;
        }
        else {
          if (plVar7 == (long *)0x0) goto LAB_03318f70;
          uVar8 = (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
        }
        uVar11 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
        if ((uVar11 & 1) == 0) {
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          lVar9 = **(long **)(lVar9 + 0xb8);
          if (lVar9 == 0) goto LAB_03318f70;
          lVar10 = *(long *)(lVar9 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar10 == 0) goto LAB_03318f70;
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = uVar8;
            thunk_FUN_028d9024(puVar6,uVar8);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar8,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
  }
  return 0;
}

