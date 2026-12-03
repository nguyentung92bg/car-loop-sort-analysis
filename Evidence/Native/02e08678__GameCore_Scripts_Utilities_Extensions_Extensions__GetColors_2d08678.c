/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetColors
System_ValueTuple_Color____Nullable_Color___Color____o _GameCore_Scripts_Utilities_Extensions_Extensions__GetColors (System_String_array* colorCodes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetColors
   System_ValueTuple_Color____Nullable_Color___Color____o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetColors (System_String_array* colorCodes,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetColors_2d08678
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined4 param_4,
               undefined4 param_5,long param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  if ((bRam000000000646fb0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770d0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_060899a8);
    bRam000000000646fb0b = 1;
  }
  puVar3 = PTR_DAT_060770d0;
  uVar11 = (undefined4)param_3;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (param_6 != 0) {
    if (1 < *(int *)(param_6 + 0x18)) {
      lVar4 = FUN_028c269c(*(undefined8 *)PTR_DAT_060770d0,2);
      puVar2 = PTR_DAT_060711c8;
      if (*(int *)(param_6 + 0x18) != 0) {
        uVar6 = *(undefined8 *)(param_6 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638(uVar6);
        if (lVar4 == 0) {
LAB_02e08918:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar4 + 0x18) != 0) {
          *(undefined4 *)(lVar4 + 0x20) = uVar11;
          *(int *)(lVar4 + 0x24) = (int)param_3;
          *(undefined4 *)(lVar4 + 0x28) = param_4;
          *(undefined4 *)(lVar4 + 0x2c) = param_5;
          if ((1 < *(uint *)(param_6 + 0x18)) &&
             (uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638
                                 (*(undefined8 *)(param_6 + 0x28)), 1 < *(uint *)(lVar4 + 0x18))) {
            *(undefined4 *)(lVar4 + 0x30) = uVar11;
            *(int *)(lVar4 + 0x34) = (int)param_3;
            *(undefined4 *)(lVar4 + 0x38) = param_4;
            *(undefined4 *)(lVar4 + 0x3c) = param_5;
            if (2 < *(int *)(param_6 + 0x18)) {
              uVar6 = *(undefined8 *)(param_6 + 0x30);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638(uVar6);
              System_Nullable_Color____ctor_37d25a0(&uStack_88,*(undefined8 *)PTR_DAT_0607ccf8);
              if (3 < *(int *)(param_6 + 0x18)) {
                lVar7 = FUN_028c269c(*(undefined8 *)puVar3,*(int *)(param_6 + 0x18) + -3);
                if (3 < (int)*(ulong *)(param_6 + 0x18)) {
                  uVar5 = *(ulong *)(param_6 + 0x18) & 0xffffffff;
                  puVar8 = (undefined4 *)(lVar7 + 0x2c);
                  lVar9 = 7;
                  do {
                    if (uVar5 <= lVar9 - 4U) goto LAB_02e08914;
                    uVar6 = *(undefined8 *)(param_6 + lVar9 * 8);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638
                                       (uVar6);
                    if (lVar7 == 0) goto LAB_02e08918;
                    if ((ulong)*(uint *)(lVar7 + 0x18) <= lVar9 - 7U) goto LAB_02e08914;
                    puVar8[-3] = uVar11;
                    puVar8[-2] = (int)param_3;
                    puVar8[-1] = param_4;
                    *puVar8 = param_5;
                    uVar5 = (ulong)*(uint *)(param_6 + 0x18);
                    lVar1 = lVar9 + -3;
                    lVar9 = lVar9 + 1;
                    puVar8 = puVar8 + 4;
                  } while (lVar1 < (int)*(uint *)(param_6 + 0x18));
                }
                goto LAB_02e08834;
              }
            }
            lVar7 = 0;
            goto LAB_02e08834;
          }
        }
      }
LAB_02e08914:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    if (*(int *)(param_6 + 0x18) == 1) {
      lVar4 = FUN_028c269c(*(undefined8 *)PTR_DAT_060770d0,1);
      if (*(int *)(param_6 + 0x18) == 0) goto LAB_02e08914;
      uVar6 = *(undefined8 *)(param_6 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToColor_2d08638(uVar6);
      if (lVar4 == 0) goto LAB_02e08918;
      if (*(int *)(lVar4 + 0x18) == 0) goto LAB_02e08914;
      lVar7 = 0;
      *(undefined4 *)(lVar4 + 0x20) = uVar10;
      *(undefined4 *)(lVar4 + 0x24) = uVar11;
      *(undefined4 *)(lVar4 + 0x28) = param_4;
      *(undefined4 *)(lVar4 + 0x2c) = param_5;
      goto LAB_02e08834;
    }
  }
  lVar7 = 0;
  lVar4 = 0;
LAB_02e08834:
  uVar6 = *(undefined8 *)PTR_DAT_060899a8;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  uStack_60 = uStack_78;
  System_ValueTuple_object__Nullable_Color___object____ctor_3e2816c
            (param_1,lVar4,&uStack_70,lVar7,uVar6);
  return;
}

