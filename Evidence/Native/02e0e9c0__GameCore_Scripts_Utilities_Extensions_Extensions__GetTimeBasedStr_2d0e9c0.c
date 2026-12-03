/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetTimeBasedStr
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr (float amount, bool dynamicText, bool shorten, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetTimeBasedStr
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr (float
   amount, bool dynamicText, bool shorten, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr_2d0e9c0
               (float param_1,uint param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  double dVar12;
  double dVar13;
  int iStack_38;
  int iStack_34;
  
  if ((bRam000000000646fb3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb3a = 1;
  }
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060711c8;
  dVar13 = (double)param_1;
  dVar12 = (double)FUN_05c86cb0(dVar13,&iStack_38);
  if (0.0 <= param_1) {
    if (dVar12 == 0.5) {
      dVar12 = 1.0;
      goto LAB_02e0ea80;
    }
    dVar13 = (double)(long)(dVar13 + 0.5);
  }
  else if (dVar12 == -0.5) {
    dVar12 = -1.0;
LAB_02e0ea80:
    dVar13 = (double)CONCAT44(iStack_34,iStack_38);
    if (((long)dVar13 & 1U) != 0) {
      dVar13 = dVar13 + dVar12;
    }
  }
  else {
    dVar13 = (double)(long)(dVar13 + -0.5);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ff8;
  param_2 = param_2 & 1;
  iVar3 = -0x80000000;
  if (dVar13 != INFINITY) {
    iVar3 = (int)dVar13;
  }
  if ((bRam000000000646fb3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646fb3b = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_TimeSpan__FromSeconds_4eca0dc((double)iVar3,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_06070ff8;
  if ((bRam000000000646fb3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089aa8);
    FUN_028c25b8(PTR_DAT_06076af8);
    FUN_028c25b8(PTR_DAT_06089af8);
    FUN_028c25b8(PTR_DAT_0607f8a0);
    FUN_028c25b8(PTR_DAT_06089ab0);
    FUN_028c25b8(PTR_DAT_06089ab8);
    FUN_028c25b8(PTR_DAT_06089ad0);
    FUN_028c25b8(PTR_DAT_06089ad8);
    FUN_028c25b8(PTR_DAT_06089ae0);
    FUN_028c25b8(PTR_DAT_06089b00);
    FUN_028c25b8(PTR_DAT_06089ae8);
    FUN_028c25b8(PTR_DAT_06089af0);
    FUN_028c25b8(PTR_DAT_06089b08);
    bRam000000000646fb3d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iVar4 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
  if (iVar3 < 8) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
    if (iVar4 < 1) {
      if (0 < iVar3) {
        if (param_2 == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar3 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
          if (0 < iVar3) {
            plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            iStack_34 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
            puVar1 = PTR_DAT_0606e950;
            lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
            if (plVar6 == (long *)0x0) goto LAB_02e0f940;
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02e0f934;
            if ((int)plVar6[3] == 0) goto LAB_02e0f930;
            plVar6[4] = lVar7;
            thunk_FUN_028d9024(plVar6 + 4,lVar7);
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar7 = *(long *)PTR_DAT_06089ad8;
            if (*(long *)PTR_DAT_06089ab0 != 0) {
              lVar7 = *(long *)PTR_DAT_06089ab0;
            }
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02e0f934;
            if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0f930;
            plVar6[5] = lVar7;
            thunk_FUN_028d9024(plVar6 + 5,lVar7);
            puVar2 = PTR_DAT_06076af8;
            if (*(long *)PTR_DAT_06076af8 == 0) {
              lVar7 = 0;
            }
            else {
              lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
              if (lVar7 == 0) goto LAB_02e0f934;
              lVar7 = *(long *)puVar2;
            }
            if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0f930;
            plVar6[6] = lVar7;
            thunk_FUN_028d9024();
            iStack_38 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
            lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02e0f934;
            if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0f930;
            plVar6[7] = lVar7;
            thunk_FUN_028d9024(plVar6 + 7,lVar7);
            plVar9 = (long *)PTR_DAT_06089ae8;
            plVar11 = (long *)PTR_DAT_06089af0;
            goto LAB_02e0f1e8;
          }
          plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          iStack_34 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
          lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
          if (plVar6 == (long *)0x0) goto LAB_02e0f940;
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
          goto LAB_02e0f934;
          if ((int)plVar6[3] == 0) goto LAB_02e0f930;
          plVar6[4] = lVar7;
          thunk_FUN_028d9024(plVar6 + 4,lVar7);
          plVar9 = (long *)PTR_DAT_06089ad8;
          plVar11 = (long *)PTR_DAT_06089ab0;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar9 = (long *)PTR_DAT_06089ad8;
            plVar11 = (long *)PTR_DAT_06089ab0;
          }
          goto LAB_02e0f078;
        }
        uVar10 = *(undefined8 *)PTR_DAT_0606e818;
LAB_02e0f570:
        lVar7 = FUN_028c269c(uVar10,3);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar5 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
        if (lVar7 == 0) {
LAB_02e0f940:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar7 + 0x18) != 0) {
          *(undefined4 *)(lVar7 + 0x20) = uVar5;
          uVar5 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
          if (1 < *(uint *)(lVar7 + 0x18)) {
            *(undefined4 *)(lVar7 + 0x24) = uVar5;
            uVar5 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
            if (2 < *(uint *)(lVar7 + 0x18)) {
              *(undefined4 *)(lVar7 + 0x28) = uVar5;
LAB_02e0f5e4:
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateTimeString_2d0f9f0
                        (lVar7);
              return;
            }
          }
        }
        goto LAB_02e0f930;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar3 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
      if (iVar3 < 1) {
        if (param_2 != 0) goto LAB_02e0f504;
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        iStack_34 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
        if (plVar6 == (long *)0x0) goto LAB_02e0f940;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0f934;
        if ((int)plVar6[3] == 0) goto LAB_02e0f930;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        plVar9 = (long *)PTR_DAT_06089b08;
        plVar11 = (long *)PTR_DAT_06089af8;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          plVar9 = (long *)PTR_DAT_06089b08;
          plVar11 = (long *)PTR_DAT_06089af8;
        }
      }
      else {
        if (param_2 != 0) {
LAB_02e0f504:
          uVar10 = *(undefined8 *)PTR_DAT_0606e818;
          if ((param_3 & 1) != 0) {
            lVar7 = FUN_028c269c(uVar10,2);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar5 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
            if (lVar7 == 0) goto LAB_02e0f940;
            if (*(int *)(lVar7 + 0x18) != 0) {
              *(undefined4 *)(lVar7 + 0x20) = uVar5;
              uVar5 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
              if (*(uint *)(lVar7 + 0x18) < 2) goto LAB_02e0f930;
              *(undefined4 *)(lVar7 + 0x24) = uVar5;
              goto LAB_02e0f5e4;
            }
            goto LAB_02e0f930;
          }
          goto LAB_02e0f570;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar3 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
        if (0 < iVar3) {
          plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          iStack_34 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
          puVar1 = PTR_DAT_0606e950;
          lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
          if (plVar6 == (long *)0x0) goto LAB_02e0f940;
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
          goto LAB_02e0f934;
          if ((int)plVar6[3] == 0) goto LAB_02e0f930;
          plVar6[4] = lVar7;
          thunk_FUN_028d9024(plVar6 + 4,lVar7);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = *(long *)PTR_DAT_06089ae8;
          if (*(long *)PTR_DAT_06089af0 != 0) {
            lVar7 = *(long *)PTR_DAT_06089af0;
          }
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
          goto LAB_02e0f934;
          if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0f930;
          plVar6[5] = lVar7;
          thunk_FUN_028d9024(plVar6 + 5,lVar7);
          puVar2 = PTR_DAT_06076af8;
          if (*(long *)PTR_DAT_06076af8 == 0) {
            lVar7 = 0;
          }
          else {
            lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
            if (lVar7 == 0) goto LAB_02e0f934;
            lVar7 = *(long *)puVar2;
          }
          if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0f930;
          plVar6[6] = lVar7;
          thunk_FUN_028d9024();
          iStack_38 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
          lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
          goto LAB_02e0f934;
          if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0f930;
          plVar6[7] = lVar7;
          thunk_FUN_028d9024(plVar6 + 7,lVar7);
          plVar9 = (long *)PTR_DAT_06089ab8;
          plVar11 = (long *)PTR_DAT_06089aa8;
          goto LAB_02e0f1e8;
        }
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        iStack_34 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
        if (plVar6 == (long *)0x0) goto LAB_02e0f940;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0f934;
        if ((int)plVar6[3] == 0) goto LAB_02e0f930;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        plVar9 = (long *)PTR_DAT_06089ae8;
        plVar11 = (long *)PTR_DAT_06089af0;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          plVar9 = (long *)PTR_DAT_06089ae8;
          plVar11 = (long *)PTR_DAT_06089af0;
        }
      }
    }
    else {
      if (0 < iVar3) {
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        iStack_34 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
        puVar1 = PTR_DAT_0606e950;
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
        if (plVar6 == (long *)0x0) goto LAB_02e0f940;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0f934;
        if ((int)plVar6[3] == 0) goto LAB_02e0f930;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = *(long *)PTR_DAT_06089ad0;
        if (*(long *)PTR_DAT_06089ae0 != 0) {
          lVar7 = *(long *)PTR_DAT_06089ae0;
        }
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0f934;
        if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0f930;
        plVar6[5] = lVar7;
        thunk_FUN_028d9024(plVar6 + 5,lVar7);
        puVar2 = PTR_DAT_06076af8;
        if (*(long *)PTR_DAT_06076af8 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar7 == 0) goto LAB_02e0f934;
          lVar7 = *(long *)puVar2;
        }
        if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0f930;
        plVar6[6] = lVar7;
        thunk_FUN_028d9024();
        iStack_38 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0f934;
        if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0f930;
        plVar6[7] = lVar7;
        thunk_FUN_028d9024(plVar6 + 7,lVar7);
        plVar9 = (long *)PTR_DAT_06089ad8;
        plVar11 = (long *)PTR_DAT_06089ab0;
        goto LAB_02e0f1e8;
      }
      plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      iStack_34 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
      if (plVar6 == (long *)0x0) goto LAB_02e0f940;
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0f934;
      if ((int)plVar6[3] == 0) goto LAB_02e0f930;
      plVar6[4] = lVar7;
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      plVar9 = (long *)PTR_DAT_06089ad0;
      plVar11 = (long *)PTR_DAT_06089ae0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        plVar9 = (long *)PTR_DAT_06089ad0;
        plVar11 = (long *)PTR_DAT_06089ae0;
      }
    }
  }
  else {
    if (0x24924924 < iVar4 * -0x49249249 + 0x12492492U) {
      plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      iStack_34 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      puVar1 = PTR_DAT_0606e950;
      iStack_34 = iStack_34 / 7;
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
      if (plVar6 == (long *)0x0) goto LAB_02e0f940;
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0f934;
      if ((int)plVar6[3] == 0) goto LAB_02e0f930;
      plVar6[4] = lVar7;
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = *(long *)PTR_DAT_06089b00;
      if (*(long *)PTR_DAT_0607f8a0 != 0) {
        lVar7 = *(long *)PTR_DAT_0607f8a0;
      }
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0f930;
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      puVar2 = PTR_DAT_06076af8;
      if (*(long *)PTR_DAT_06076af8 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
        if (lVar7 == 0) goto LAB_02e0f934;
        lVar7 = *(long *)puVar2;
      }
      if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0f930;
      plVar6[6] = lVar7;
      thunk_FUN_028d9024();
      iStack_38 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      iStack_38 = iStack_38 % 7;
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0f930;
      plVar6[7] = lVar7;
      thunk_FUN_028d9024(plVar6 + 7,lVar7);
      plVar9 = (long *)PTR_DAT_06089ad0;
      plVar11 = (long *)PTR_DAT_06089ae0;
LAB_02e0f1e8:
      lVar7 = *plVar9;
      if (*plVar11 != 0) {
        lVar7 = *plVar11;
      }
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar6 + 3) < 5) goto LAB_02e0f930;
      plVar9 = plVar6 + 8;
      *plVar9 = lVar7;
      goto LAB_02e0f224;
    }
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    iStack_34 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
    iStack_34 = iStack_34 / 7;
    lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_34);
    if (plVar6 == (long *)0x0) goto LAB_02e0f940;
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02e0f934;
    if ((int)plVar6[3] == 0) goto LAB_02e0f930;
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    plVar9 = (long *)PTR_DAT_06089b00;
    plVar11 = (long *)PTR_DAT_0607f8a0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar9 = (long *)PTR_DAT_06089b00;
      plVar11 = (long *)PTR_DAT_0607f8a0;
    }
  }
LAB_02e0f078:
  lVar7 = *plVar9;
  if (*plVar11 != 0) {
    lVar7 = *plVar11;
  }
  if ((lVar7 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02e0f934:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  if (1 < *(uint *)(plVar6 + 3)) {
    plVar9 = plVar6 + 5;
    *plVar9 = lVar7;
LAB_02e0f224:
    thunk_FUN_028d9024(plVar9,lVar7);
    _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6);
    return;
  }
LAB_02e0f930:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

