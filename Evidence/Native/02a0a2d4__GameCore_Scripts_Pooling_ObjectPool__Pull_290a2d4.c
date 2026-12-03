/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Pull
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_ObjectPool__Pull (_GameCore_Scripts_Pooling_ObjectPool_o* __this, UnityEngine_Transform_o* parent, System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, System_Nullable_Vector3__o rotation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Pull
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_ObjectPool__Pull
   (_GameCore_Scripts_Pooling_ObjectPool_o* __this, UnityEngine_Transform_o* parent,
   System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, System_Nullable_Vector3__o
   rotation, const MethodInfo* method); */

long * _GameCore_Scripts_Pooling_ObjectPool__Pull_290a2d4
                 (long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float *pfVar1;
  float *pfVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  int *piVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_44;
  
  uStack_70 = param_7;
  uStack_68 = param_8;
  uStack_60 = param_3;
  uStack_58 = param_4;
  if ((bRam000000000646d84c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072cc8);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070068);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072cd0);
    FUN_028c25b8(PTR_DAT_06072cd8);
    bRam000000000646d84c = 1;
  }
  iVar5 = _GameCore_Scripts_Pooling_ObjectPool__get_Count_2909d90(param_1);
  if (iVar5 < 1) {
    plVar6 = (long *)_GameCore_Scripts_Pooling_ObjectPool__CreateObject_290a028(param_1);
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_02a0ab88;
    plVar6 = (long *)System_Collections_Generic_Stack_object___Pop_39bd99c
                               (*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_06072cd0);
  }
  puVar4 = PTR_DAT_06072cb0;
  if (plVar6 == (long *)0x0) {
LAB_02a0ab88:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 3) * 0x10 + 0x138);
        goto LAB_02a0a440;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072cb0,3);
LAB_02a0a440:
  (*(code *)*puVar7)(plVar6,0,puVar7[1]);
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
        goto LAB_02a0a4a0;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a4a0:
  lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar3 = PTR_DAT_0606d8f8;
  if (lVar12 == 0) goto LAB_02a0ab88;
  UnityEngine_GameObject__SetActive_5868b78(lVar12,1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar14 & 1) != 0) {
    lVar12 = *plVar6;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
          goto LAB_02a0a534;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a534:
    lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((lVar12 == 0) ||
       (lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0), lVar12 == 0))
    goto LAB_02a0ab88;
    UnityEngine_Transform__SetParent_58745ac(lVar12,param_2,0);
    lVar12 = *plVar6;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
          goto LAB_02a0a5ac;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a5ac:
    lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar12 == 0) goto LAB_02a0ab88;
    lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar12 == 0) goto LAB_02a0ab88;
    puVar13 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localPosition_5873194(*puVar13,puVar13[1],puVar13[2],lVar12,0);
    if ((param_3 & 0xff) == 0) {
      lVar12 = *plVar6;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
            goto LAB_02a0a668;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a668:
      lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if ((lVar12 == 0) ||
         (lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0), lVar12 == 0))
      goto LAB_02a0ab88;
      UnityEngine_Transform__get_position_5873c08(lVar12,0);
      System_Nullable_Vector3____ctor_37dc328(&uStack_60,*(undefined8 *)PTR_DAT_06070a98);
    }
  }
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
        goto LAB_02a0a6f0;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a6f0:
  lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (lVar12 == 0) goto LAB_02a0ab88;
  lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0);
  if ((param_5 & 0xff) == 0) {
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar17 = *(undefined4 *)(lVar9 + 0xc);
    uVar18 = *(undefined4 *)(lVar9 + 0x10);
    uVar20 = *(undefined4 *)(lVar9 + 0x14);
  }
  else {
    uVar17 = (undefined4)(param_5 >> 0x20);
    uVar18 = (undefined4)param_6;
    uVar20 = (undefined4)((ulong)param_6 >> 0x20);
  }
  if (lVar12 == 0) goto LAB_02a0ab88;
  UnityEngine_Transform__set_localScale_5874388(uVar17,uVar18,uVar20,lVar12,0);
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
        goto LAB_02a0a7c8;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a7c8:
  lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (lVar12 == 0) goto LAB_02a0ab88;
  lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0);
  if ((char)uStack_60 == '\0') {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar13 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    pfVar1 = (float *)(puVar13 + 1);
    pfVar2 = (float *)(puVar13 + 2);
  }
  else {
    pfVar1 = (float *)&uStack_58;
    pfVar2 = (float *)((long)&uStack_58 + 4);
    puVar13 = (undefined4 *)((ulong)&uStack_60 | 4);
  }
  if (lVar12 == 0) goto LAB_02a0ab88;
  fVar21 = *pfVar2;
  fVar19 = *pfVar1;
  UnityEngine_Transform__set_position_5873ca8(*puVar13,fVar19,fVar21,lVar12,0);
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
        goto LAB_02a0a8ac;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0a8ac:
  lVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (lVar12 == 0) goto LAB_02a0ab88;
  lVar12 = UnityEngine_GameObject__get_transform_5868abc(lVar12,0);
  if ((char)uStack_70 == '\0') {
    if (cRam000000000646d550 == '\0') {
      FUN_028c25b8(PTR_DAT_06070c30);
      cRam000000000646d550 = '\x01';
    }
    uVar17 = **(undefined4 **)(*(long *)PTR_DAT_06070c30 + 0xb8);
  }
  else {
    fVar16 = (float)System_Nullable_Vector3___get_Value_37dc344
                              (&uStack_70,*(undefined8 *)PTR_DAT_06070068);
    uVar17 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                       (fVar16 * _UNK_012b5bf8,fVar19 * _UNK_012b5bf8,fVar21 * _UNK_012b5bf8,0);
  }
  if (lVar12 == 0) goto LAB_02a0ab88;
  UnityEngine_Transform__set_localRotation_5873f8c(uVar17,lVar12,0);
  lVar12 = *plVar6;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 5) * 0x10 + 0x138);
        goto LAB_02a0a9a0;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,5);
LAB_02a0a9a0:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (*(long *)(param_1 + 0x18) == 0) goto LAB_02a0ab88;
  uVar14 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                     (*(long *)(param_1 + 0x18),plVar6,*(undefined8 *)PTR_DAT_06072cc8);
  if ((uVar14 & 1) != 0) {
    return plVar6;
  }
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar3 = PTR_DAT_06072cd8;
  if (plVar8 == (long *)0x0) goto LAB_02a0ab88;
  if (*(long *)PTR_DAT_06072cd8 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072cd8,*(undefined8 *)(*plVar8 + 0x40));
    if (lVar12 == 0) goto LAB_02a0ab90;
    lVar12 = *(long *)puVar3;
  }
  if ((int)plVar8[3] != 0) {
    plVar8[4] = lVar12;
    thunk_FUN_028d9024();
    lVar12 = *plVar6;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02a0aa74;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,0);
LAB_02a0aa74:
    uStack_44 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    lVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&uStack_44);
    if ((lVar12 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
LAB_02a0ab90:
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    if (1 < *(uint *)(plVar8 + 3)) {
                    /* try { // try from 02a0aac8 to 02b0ab4f has its CatchHandler @ 02a0aac8
                       catch() { ... } // from try @ 02a0aac8 with catch @ 02a0aac8
                       catch() { ... } // from try @ 02a0ae00 with catch @ 02a0aac8 */
      plVar8[5] = lVar12;
      thunk_FUN_028d9024(plVar8 + 5,lVar12);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar8,0);
      lVar12 = *plVar6;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar12 + (long)(*piVar15 + 4) * 0x10 + 0x138);
            goto LAB_02a0ab4c;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,4);
LAB_02a0ab4c:
                    /* try { // try from 02a0ab50 to 02b0ab67 has its CatchHandler @ 02a0ae7c */
      uVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar10,uVar11,0);
      return plVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

