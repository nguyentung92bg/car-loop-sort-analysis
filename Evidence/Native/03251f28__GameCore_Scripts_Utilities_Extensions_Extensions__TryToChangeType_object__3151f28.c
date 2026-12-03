/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$TryToChangeType<object>
Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType_object_ (Il2CppObject* parameter, const MethodInfo_3151F28* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$TryToChangeType<object>
   Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType_object_
   (Il2CppObject* parameter, const MethodInfo_3151F28* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__TryToChangeType_object__3151f28
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar13;
  int *piVar14;
  undefined1 auStack_58 [16];
  long lStack_48;
  undefined *puVar12;
  
  if ((bRam00000000064713a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    bRam00000000064713a9 = 1;
  }
  if (param_1 == 0) {
    return 0;
  }
  plVar5 = (long *)System_Object__GetType_4ef697c(param_1,0);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = (**(code **)(*plVar5 + 0x598))(plVar5,*(undefined8 *)(*plVar5 + 0x5a0));
  if ((uVar6 & 1) == 0) {
    return param_1;
  }
  if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = System_Enum__GetUnderlyingType_4ee7340(plVar5,0);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  puVar12 = PTR_DAT_0606e2e8;
  if ((bRam0000000006478bc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58,lVar7,0);
    FUN_028c25b8(PTR_DAT_0606e2e8);
    bRam0000000006478bc1 = 1;
  }
  puVar2 = PTR_DAT_0606dd58;
  if (*(int *)(*(long *)puVar12 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = System_Globalization_CultureInfo__get_CurrentCulture_4e66e48(0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  if ((bRam0000000006478bc2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606e7f0);
    FUN_028c25b8(PTR_DAT_0606e530);
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_060a47c8);
    FUN_028c25b8(PTR_DAT_0606e948);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_0606e958);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_0606e968);
    FUN_028c25b8(PTR_DAT_0606e970);
    FUN_028c25b8(PTR_DAT_0606e978);
    bRam0000000006478bc2 = 1;
  }
  puVar12 = PTR_DAT_060a47c8;
  if (lVar7 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar8 = thunk_FUN_0287a350();
    uVar11 = thunk_FUN_0284d920(PTR_DAT_060a8758);
    System_ArgumentNullException___ctor_4e2348c(uVar8,uVar11);
    goto LAB_04f33a14;
  }
  if (param_1 == 0) {
    uVar6 = System_Type__get_IsValueType_4eccd34(lVar7,0);
    if ((uVar6 & 1) != 0) {
      thunk_FUN_0284d920(PTR_DAT_06094b48);
      uVar8 = thunk_FUN_0287a350();
      puVar12 = PTR_DAT_060a8750;
LAB_04f332d0:
      uVar11 = thunk_FUN_0284d920(puVar12);
      System_InvalidCastException___ctor_4eaffa0(uVar8,uVar11,0);
LAB_04f33a14:
      uVar11 = thunk_FUN_0284d920(PTR_DAT_060a8760);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar8,uVar11);
    }
  }
  else {
    plVar5 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_060a47c8);
    puVar2 = PTR_DAT_0606dd58;
    if (plVar5 == (long *)0x0) {
      uVar8 = System_Object__GetType_4ef697c(param_1,0);
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
      }
      uVar6 = System_Type__op_Equality_4ecabe4(uVar8,lVar7,0);
      if ((uVar6 & 1) == 0) {
        thunk_FUN_0284d920(PTR_DAT_06094b48);
        uVar8 = thunk_FUN_0287a350();
        puVar12 = PTR_DAT_060a8738;
        goto LAB_04f332d0;
      }
    }
    else {
      lVar9 = *(long *)PTR_DAT_0606dd58;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
      }
      lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
      if (lVar13 == 0) {
LAB_04f33a2c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar13 + 0x18) < 4) {
LAB_04f339e4:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (*(long *)(lVar13 + 0x38) == lVar7) {
        lVar7 = *plVar5;
        uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar6 != 0) {
          piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
              puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 1) * 0x10 + 0x138);
              goto LAB_04f333b8;
            }
            uVar6 = uVar6 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar6 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,1);
LAB_04f333b8:
        uVar3 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
        auStack_58._0_8_ = CONCAT71(auStack_58._1_7_,uVar3) & 0xffffffffffffff01;
        puVar10 = (undefined8 *)PTR_DAT_0606dd80;
LAB_04f333d8:
        uVar8 = *puVar10;
      }
      else {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
          lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
          if (lVar13 == 0) goto LAB_04f33a2c;
        }
        if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_04f339e4;
        if (*(long *)(lVar13 + 0x40) == lVar7) {
          lVar7 = *plVar5;
          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar6 != 0) {
            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 2) * 0x10 + 0x138);
                goto LAB_04f33430;
              }
              uVar6 = uVar6 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar6 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,2);
LAB_04f33430:
          uVar4 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
          puVar10 = (undefined8 *)PTR_DAT_0606e530;
          goto LAB_04f33448;
        }
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
          lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
          if (lVar13 == 0) goto LAB_04f33a2c;
        }
        if (*(uint *)(lVar13 + 0x18) < 6) goto LAB_04f339e4;
        if (*(long *)(lVar13 + 0x48) == lVar7) {
          lVar7 = *plVar5;
          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar6 != 0) {
            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 3) * 0x10 + 0x138);
                goto LAB_04f334a4;
              }
              uVar6 = uVar6 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar6 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,3);
LAB_04f334a4:
          uVar3 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
          puVar10 = (undefined8 *)PTR_DAT_0606e958;
        }
        else {
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar2;
            lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
            if (lVar13 == 0) goto LAB_04f33a2c;
          }
          if (*(uint *)(lVar13 + 0x18) < 7) goto LAB_04f339e4;
          if (*(long *)(lVar13 + 0x50) != lVar7) {
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar2;
              lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
              if (lVar13 == 0) goto LAB_04f33a2c;
            }
            if (*(uint *)(lVar13 + 0x18) < 8) goto LAB_04f339e4;
            if (*(long *)(lVar13 + 0x58) == lVar7) {
              lVar7 = *plVar5;
              uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar6 != 0) {
                piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                    puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 5) * 0x10 + 0x138);
                    goto LAB_04f335bc;
                  }
                  uVar6 = uVar6 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar6 != 0);
              }
              puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,5);
LAB_04f335bc:
              uVar4 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
              puVar10 = (undefined8 *)PTR_DAT_0606e948;
            }
            else {
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar2;
                lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                if (lVar13 == 0) goto LAB_04f33a2c;
              }
              if (*(uint *)(lVar13 + 0x18) < 9) goto LAB_04f339e4;
              if (*(long *)(lVar13 + 0x60) != lVar7) {
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar2;
                  lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                  if (lVar13 == 0) goto LAB_04f33a2c;
                }
                if (*(uint *)(lVar13 + 0x18) < 10) goto LAB_04f339e4;
                if (*(long *)(lVar13 + 0x68) == lVar7) {
                  lVar7 = *plVar5;
                  uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar6 != 0) {
                    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                        puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 7) * 0x10 + 0x138);
                        goto LAB_04f33694;
                      }
                      uVar6 = uVar6 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,7);
LAB_04f33694:
                  auStack_58._0_4_ = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                  puVar10 = (undefined8 *)PTR_DAT_0606e950;
                }
                else {
                  if (*(int *)(lVar9 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar9 = *(long *)puVar2;
                    lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                    if (lVar13 == 0) goto LAB_04f33a2c;
                  }
                  if (*(uint *)(lVar13 + 0x18) < 0xb) goto LAB_04f339e4;
                  if (*(long *)(lVar13 + 0x70) != lVar7) {
                    if (*(int *)(lVar9 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar9 = *(long *)puVar2;
                      lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                      if (lVar13 == 0) goto LAB_04f33a2c;
                    }
                    if (*(uint *)(lVar13 + 0x18) < 0xc) goto LAB_04f339e4;
                    if (*(long *)(lVar13 + 0x78) == lVar7) {
                      lVar7 = *plVar5;
                      uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                      if (uVar6 != 0) {
                        piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 9) * 0x10 + 0x138);
                            goto LAB_04f33774;
                          }
                          uVar6 = uVar6 - 1;
                          piVar14 = piVar14 + 4;
                        } while (uVar6 != 0);
                      }
                      puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,9);
LAB_04f33774:
                      uVar8 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                      puVar10 = (undefined8 *)PTR_DAT_0606dd60;
                    }
                    else {
                      if (*(int *)(lVar9 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar9 = *(long *)puVar2;
                        lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                        if (lVar13 == 0) goto LAB_04f33a2c;
                      }
                      if (*(uint *)(lVar13 + 0x18) < 0xd) goto LAB_04f339e4;
                      if (*(long *)(lVar13 + 0x80) != lVar7) {
                        if (*(int *)(lVar9 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar9 = *(long *)puVar2;
                          lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                          if (lVar13 == 0) goto LAB_04f33a2c;
                        }
                        if (*(uint *)(lVar13 + 0x18) < 0xe) goto LAB_04f339e4;
                        if (*(long *)(lVar13 + 0x88) == lVar7) {
                          lVar7 = *plVar5;
                          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                          if (uVar6 != 0) {
                            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                puVar10 = (undefined8 *)
                                          (lVar7 + (long)(*piVar14 + 0xb) * 0x10 + 0x138);
                                goto LAB_04f33854;
                              }
                              uVar6 = uVar6 - 1;
                              piVar14 = piVar14 + 4;
                            } while (uVar6 != 0);
                          }
                          puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0xb);
LAB_04f33854:
                          auStack_58._0_4_ = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                          puVar10 = (undefined8 *)PTR_DAT_0606e960;
                        }
                        else {
                          if (*(int *)(lVar9 + 0xe0) == 0) {
                            FUN_028c272c();
                            lVar9 = *(long *)puVar2;
                            lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                            if (lVar13 == 0) goto LAB_04f33a2c;
                          }
                          if (*(uint *)(lVar13 + 0x18) < 0xf) goto LAB_04f339e4;
                          if (*(long *)(lVar13 + 0x90) != lVar7) {
                            if (*(int *)(lVar9 + 0xe0) == 0) {
                              FUN_028c272c();
                              lVar9 = *(long *)puVar2;
                              lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                              if (lVar13 == 0) goto LAB_04f33a2c;
                            }
                            if (*(uint *)(lVar13 + 0x18) < 0x10) goto LAB_04f339e4;
                            if (*(long *)(lVar13 + 0x98) == lVar7) {
                              lVar7 = *plVar5;
                              uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                              if (uVar6 != 0) {
                                piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                    puVar10 = (undefined8 *)
                                              (lVar7 + (long)(*piVar14 + 0xd) * 0x10 + 0x138);
                                    goto LAB_04f3393c;
                                  }
                                  uVar6 = uVar6 - 1;
                                  piVar14 = piVar14 + 4;
                                } while (uVar6 != 0);
                              }
                              puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0xd);
LAB_04f3393c:
                              auStack_58 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                              puVar10 = (undefined8 *)PTR_DAT_0606e940;
                              goto LAB_04f333d8;
                            }
                            if (*(int *)(lVar9 + 0xe0) == 0) {
                              FUN_028c272c();
                              lVar9 = *(long *)puVar2;
                              lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                              if (lVar13 == 0) goto LAB_04f33a2c;
                            }
                            if (*(uint *)(lVar13 + 0x18) < 0x11) goto LAB_04f339e4;
                            if (*(long *)(lVar13 + 0xa0) != lVar7) {
                              if (*(int *)(lVar9 + 0xe0) == 0) {
                                FUN_028c272c();
                                lVar9 = *(long *)puVar2;
                                lVar13 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                                if (lVar13 == 0) goto LAB_04f33a2c;
                              }
                              if (*(uint *)(lVar13 + 0x18) < 0x13) goto LAB_04f339e4;
                              if (*(long *)(lVar13 + 0xb0) == lVar7) {
                                lVar7 = *plVar5;
                                uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                                if (uVar6 != 0) {
                                  piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                      puVar10 = (undefined8 *)
                                                (lVar7 + (long)(*piVar14 + 0xf) * 0x10 + 0x138);
                                      goto LAB_04f339c0;
                                    }
                                    uVar6 = uVar6 - 1;
                                    piVar14 = piVar14 + 4;
                                  } while (uVar6 != 0);
                                }
                                puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0xf);
LAB_04f339c0:
                                lVar7 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                              }
                              else {
                                if (*(int *)(lVar9 + 0xe0) == 0) {
                                  FUN_028c272c();
                                  lVar13 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                                  if (lVar13 == 0) goto LAB_04f33a2c;
                                }
                                if (*(uint *)(lVar13 + 0x18) < 2) goto LAB_04f339e4;
                                if (*(long *)(lVar13 + 0x28) == lVar7) goto LAB_04f33540;
                                lVar9 = *plVar5;
                                uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
                                if (uVar6 != 0) {
                                  piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                      puVar10 = (undefined8 *)
                                                (lVar9 + (long)(*piVar14 + 0x10) * 0x10 + 0x138);
                                      goto LAB_04f33998;
                                    }
                                    uVar6 = uVar6 - 1;
                                    piVar14 = piVar14 + 4;
                                  } while (uVar6 != 0);
                                }
                                puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0x10);
LAB_04f33998:
                                lVar7 = (*(code *)*puVar10)(plVar5,lVar7,uVar8,puVar10[1]);
                              }
                              if (*(long *)(lVar1 + 0x28) == lStack_48) {
                                return lVar7;
                              }
                              goto LAB_04f339e0;
                            }
                            lVar7 = *plVar5;
                            uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                            if (uVar6 != 0) {
                              piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                  puVar10 = (undefined8 *)
                                            (lVar7 + (long)(*piVar14 + 0xe) * 0x10 + 0x138);
                                  goto LAB_04f3396c;
                                }
                                uVar6 = uVar6 - 1;
                                piVar14 = piVar14 + 4;
                              } while (uVar6 != 0);
                            }
                            puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0xe);
LAB_04f3396c:
                            uVar8 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                            puVar10 = (undefined8 *)PTR_DAT_06072e90;
                            goto LAB_04f337f8;
                          }
                          lVar7 = *plVar5;
                          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                          if (uVar6 != 0) {
                            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                                puVar10 = (undefined8 *)
                                          (lVar7 + (long)(*piVar14 + 0xc) * 0x10 + 0x138);
                                goto LAB_04f338c4;
                              }
                              uVar6 = uVar6 - 1;
                              piVar14 = piVar14 + 4;
                            } while (uVar6 != 0);
                          }
                          puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,0xc);
LAB_04f338c4:
                          auStack_58._0_8_ = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                          puVar10 = (undefined8 *)PTR_DAT_0606dbf8;
                        }
                        uVar8 = *puVar10;
                        goto LAB_04f33538;
                      }
                      lVar7 = *plVar5;
                      uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                      if (uVar6 != 0) {
                        piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                            goto LAB_04f337e0;
                          }
                          uVar6 = uVar6 - 1;
                          piVar14 = piVar14 + 4;
                        } while (uVar6 != 0);
                      }
                      puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,10);
LAB_04f337e0:
                      uVar8 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                      puVar10 = (undefined8 *)PTR_DAT_0606e978;
                    }
LAB_04f337f8:
                    auStack_58._0_8_ = uVar8;
                    uVar8 = *puVar10;
                    goto LAB_04f33538;
                  }
                  lVar7 = *plVar5;
                  uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar6 != 0) {
                    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                        puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 8) * 0x10 + 0x138);
                        goto LAB_04f33700;
                      }
                      uVar6 = uVar6 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,8);
LAB_04f33700:
                  auStack_58._0_4_ = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
                  puVar10 = (undefined8 *)PTR_DAT_0606e970;
                }
                uVar8 = *puVar10;
                goto LAB_04f33538;
              }
              lVar7 = *plVar5;
              uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar6 != 0) {
                piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                    puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 6) * 0x10 + 0x138);
                    goto LAB_04f33628;
                  }
                  uVar6 = uVar6 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar6 != 0);
              }
              puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,6);
LAB_04f33628:
              uVar4 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
              puVar10 = (undefined8 *)PTR_DAT_0606e968;
            }
LAB_04f33448:
            uVar8 = *puVar10;
            auStack_58._0_2_ = uVar4;
            goto LAB_04f33538;
          }
          lVar7 = *plVar5;
          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar6 != 0) {
            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar12) {
                puVar10 = (undefined8 *)(lVar7 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                goto LAB_04f33510;
              }
              uVar6 = uVar6 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar6 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar12,4);
LAB_04f33510:
          uVar3 = (*(code *)*puVar10)(plVar5,uVar8,puVar10[1]);
          puVar10 = (undefined8 *)PTR_DAT_0606e7f0;
        }
        uVar8 = *puVar10;
        auStack_58[0] = uVar3;
      }
LAB_04f33538:
      param_1 = thunk_FUN_02879f80(uVar8,auStack_58);
    }
  }
LAB_04f33540:
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    return param_1;
  }
LAB_04f339e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

