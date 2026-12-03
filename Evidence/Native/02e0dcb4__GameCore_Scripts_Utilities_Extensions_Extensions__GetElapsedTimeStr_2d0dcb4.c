/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetElapsedTimeStr
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetElapsedTimeStr (System_DateTime_o time, System_Nullable_DateTime__o currentTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetElapsedTimeStr
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetElapsedTimeStr
   (System_DateTime_o time, System_Nullable_DateTime__o currentTime, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetElapsedTimeStr_2d0dcb4
               (undefined8 param_1,char param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646fb38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060751e8);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089aa8);
    FUN_028c25b8(PTR_DAT_06076af8);
    FUN_028c25b8(PTR_DAT_06089ab0);
    FUN_028c25b8(PTR_DAT_06089ab8);
    FUN_028c25b8(PTR_DAT_06089ac0);
    FUN_028c25b8(PTR_DAT_06089ac8);
    FUN_028c25b8(PTR_DAT_06089ad0);
    FUN_028c25b8(PTR_DAT_06089ad8);
    FUN_028c25b8(PTR_DAT_06089ae0);
    FUN_028c25b8(PTR_DAT_06089ae8);
    FUN_028c25b8(PTR_DAT_06089af0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646fb38 = 1;
  }
  puVar2 = PTR_DAT_06070ff8;
  uStack_38 = 0;
  if (param_2 == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_40 = System_DateTime__get_UtcNow_4e937d0(0);
  }
  else {
    uStack_40 = param_3;
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  uStack_38 = System_DateTime__Subtract_4e94264(&uStack_40,param_1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  iVar4 = System_TimeSpan__get_Days_4ec9a24(&uStack_38,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar3 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606da70;
  iVar5 = System_TimeSpan__get_Hours_4ec9a50(&uStack_38,0);
  if (iVar4 < 1) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = System_TimeSpan__get_Minutes_4ec9a94(&uStack_38,0);
    if (iVar5 < 1) {
                    /* try { // try from 02e0e22c to 02f0e233 has its CatchHandler @ 02e0e448 */
      if (iVar4 < 1) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar4 = System_TimeSpan__get_Seconds_4ec9adc(&uStack_38,0);
        if (iVar4 < 1) {
          uStack_44 = 1;
        }
        else {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uStack_44 = System_TimeSpan__get_Seconds_4ec9adc(&uStack_38,0);
        }
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
        if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0e7a8;
        if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        puVar2 = PTR_DAT_06076af8;
        if (*(long *)PTR_DAT_06076af8 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar7 == 0) goto LAB_02e0e7a8;
          lVar7 = *(long *)puVar2;
        }
        if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
        plVar6[5] = lVar7;
        thunk_FUN_028d9024();
        plVar9 = (long *)PTR_DAT_06089ab8;
        plVar11 = (long *)PTR_DAT_06089aa8;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
          plVar9 = (long *)PTR_DAT_06089ab8;
          plVar11 = (long *)PTR_DAT_06089aa8;
        }
      }
      else {
                    /* try { // try from 02e0e238 to 02f0e24f has its CatchHandler @ 02e0e460 */
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
                    /* try { // try from 02e0e254 to 02f0e25f has its CatchHandler @ 02e0e44c */
        uStack_44 = System_TimeSpan__get_Minutes_4ec9a94(&uStack_38,0);
                    /* try { // try from 02e0e274 to 02f0e27b has its CatchHandler @ 02e0e43c */
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
        if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0e7a8;
        if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        puVar2 = PTR_DAT_06076af8;
                    /* try { // try from 02e0e2b8 to 02f0e2bf has its CatchHandler @ 02e0e440 */
        if (*(long *)PTR_DAT_06076af8 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
                    /* try { // try from 02e0e2d0 to 02f0e323 has its CatchHandler @ 02e0e458 */
          if (lVar7 == 0) goto LAB_02e0e7a8;
          lVar7 = *(long *)puVar2;
        }
        if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
        plVar6[5] = lVar7;
        thunk_FUN_028d9024();
        plVar9 = (long *)PTR_DAT_06089ae8;
        plVar11 = (long *)PTR_DAT_06089af0;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
          plVar9 = (long *)PTR_DAT_06089ae8;
          plVar11 = (long *)PTR_DAT_06089af0;
        }
      }
    }
    else {
      if (0 < iVar4) {
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,7);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uStack_44 = System_TimeSpan__get_Hours_4ec9a50(&uStack_38,0);
        puVar2 = PTR_DAT_0606e950;
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
        if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0e7a8;
        if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        puVar1 = PTR_DAT_06076af8;
        if (*(long *)PTR_DAT_06076af8 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar7 == 0) goto LAB_02e0e7a8;
          lVar7 = *(long *)puVar1;
        }
        if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
        plVar6[5] = lVar7;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = *(long *)PTR_DAT_06089ad8;
        if (*(long *)PTR_DAT_06089ab0 != 0) {
          lVar7 = *(long *)PTR_DAT_06089ab0;
        }
                    /* try { // try from 02e0e424 to 02f0e427 has its CatchHandler @ 02e0e450 */
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0e7a8;
                    /* try { // try from 02e0e428 to 02f0e42b has its CatchHandler @ 02e0debc */
                    /* try { // try from 02e0e42c to 02f0e433 has its CatchHandler @ 02e0e45c */
        if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0e7a4;
                    /* try { // try from 02e0e434 to 02f0e43b has its CatchHandler @ 02e0e444 */
        plVar6[6] = lVar7;
                    /* catch() { ... } // from try @ 02e0e274 with catch @ 02e0e43c
                       try { // try from 02e0e43c to 02f0e47f has its CatchHandler @ 02e0debc */
                    /* catch() { ... } // from try @ 02e0e2b8 with catch @ 02e0e440
                       catch() { ... } // from try @ 02e0e334 with catch @ 02e0e440 */
        thunk_FUN_028d9024(plVar6 + 6,lVar7);
                    /* catch() { ... } // from try @ 02e0e434 with catch @ 02e0e444 */
                    /* catch() { ... } // from try @ 02e0e22c with catch @ 02e0e448 */
        if (*(long *)puVar1 == 0) {
                    /* catch() { ... } // from try @ 02e0e20c with catch @ 02e0e464 */
          lVar7 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 02e0e254 with catch @ 02e0e44c */
                    /* catch() { ... } // from try @ 02e0e424 with catch @ 02e0e450 */
                    /* catch() { ... } // from try @ 02e0e1fc with catch @ 02e0e454 */
          lVar7 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar6 + 0x40));
                    /* catch() { ... } // from try @ 02e0e2d0 with catch @ 02e0e458
                       catch() { ... } // from try @ 02e0e350 with catch @ 02e0e458 */
          if (lVar7 == 0) goto LAB_02e0e7a8;
                    /* catch() { ... } // from try @ 02e0e42c with catch @ 02e0e45c */
          lVar7 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02e0e238 with catch @ 02e0e460 */
        }
        if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0e7a4;
        plVar6[7] = lVar7;
        thunk_FUN_028d9024();
                    /* try { // try from 02e0e480 to 02f0e483 has its CatchHandler @ 02e0e4ac */
                    /* try { // try from 02e0e484 to 02f0e4bb has its CatchHandler @ 02e0debc */
        uStack_48 = System_TimeSpan__get_Minutes_4ec9a94(&uStack_38,0);
        lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
                    /* catch() { ... } // from try @ 02e0e480 with catch @ 02e0e4ac */
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e0e7a8;
                    /* try { // try from 02e0e4bc to 02f0e4c3 has its CatchHandler @ 02e0e4d8 */
                    /* try { // try from 02e0e4c4 to 02f0e4cf has its CatchHandler @ 02e0debc */
        if (*(uint *)(plVar6 + 3) < 5) goto LAB_02e0e7a4;
        plVar6[8] = lVar7;
                    /* try { // try from 02e0e4d0 to 02f0e4d7 has its CatchHandler @ 02e0e4d8 */
        thunk_FUN_028d9024(plVar6 + 8,lVar7);
                    /* catch() { ... } // from try @ 02e0e4bc with catch @ 02e0e4d8
                       catch() { ... } // from try @ 02e0e4d0 with catch @ 02e0e4d8 */
        if (*(long *)puVar1 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar7 == 0) goto LAB_02e0e7a8;
          lVar7 = *(long *)puVar1;
        }
        if (*(uint *)(plVar6 + 3) < 6) goto LAB_02e0e7a4;
        plVar6[9] = lVar7;
        thunk_FUN_028d9024();
        plVar9 = (long *)PTR_DAT_06089ae8;
        plVar11 = (long *)PTR_DAT_06089af0;
        goto LAB_02e0e524;
      }
      plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uStack_44 = System_TimeSpan__get_Hours_4ec9a50(&uStack_38,0);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
      if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
                    /* try { // try from 02e0e334 to 02f0e33f has its CatchHandler @ 02e0e440 */
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0e7a8;
      if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
                    /* try { // try from 02e0e350 to 02f0e35b has its CatchHandler @ 02e0e458 */
      plVar6[4] = lVar7;
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      puVar2 = PTR_DAT_06076af8;
                    /* try { // try from 02e0e35c to 02f0e423 has its CatchHandler @ 02e0debc */
      if (*(long *)PTR_DAT_06076af8 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
        if (lVar7 == 0) goto LAB_02e0e7a8;
        lVar7 = *(long *)puVar2;
      }
      if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
      plVar6[5] = lVar7;
      thunk_FUN_028d9024();
      plVar9 = (long *)PTR_DAT_06089ad8;
      plVar11 = (long *)PTR_DAT_06089ab0;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
        plVar9 = (long *)PTR_DAT_06089ad8;
        plVar11 = (long *)PTR_DAT_06089ab0;
      }
    }
LAB_02e0e6f4:
    lVar7 = *plVar9;
    if (*plVar11 != 0) {
      lVar7 = *plVar11;
    }
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02e0e7a8:
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    if (*(uint *)(plVar6 + 3) < 3) {
LAB_02e0e7a4:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar9 = plVar6 + 6;
    *plVar9 = lVar7;
  }
  else {
    if (iVar5 < 1) {
      plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uStack_44 = System_TimeSpan__get_Days_4ec9a24(&uStack_38,0);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
      if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e0e7a8;
      if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
      plVar6[4] = lVar7;
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      puVar2 = PTR_DAT_06076af8;
      if (*(long *)PTR_DAT_06076af8 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
        if (lVar7 == 0) goto LAB_02e0e7a8;
        lVar7 = *(long *)puVar2;
      }
      if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
      plVar6[5] = lVar7;
      thunk_FUN_028d9024();
      plVar9 = (long *)PTR_DAT_06089ad0;
      plVar11 = (long *)PTR_DAT_06089ae0;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
        plVar9 = (long *)PTR_DAT_06089ad0;
        plVar11 = (long *)PTR_DAT_06089ae0;
      }
      goto LAB_02e0e6f4;
    }
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,7);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
                    /* try { // try from 02e0debc to 02f0e1fb has its CatchHandler @ 02e0debc
                       catch() { ... } // from try @ 02e0debc with catch @ 02e0debc
                       catch() { ... } // from try @ 02e0e35c with catch @ 02e0debc
                       catch() { ... } // from try @ 02e0e428 with catch @ 02e0debc
                       catch() { ... } // from try @ 02e0e43c with catch @ 02e0debc
                       catch() { ... } // from try @ 02e0e484 with catch @ 02e0debc
                       catch() { ... } // from try @ 02e0e4c4 with catch @ 02e0debc */
    uStack_44 = System_TimeSpan__get_Days_4ec9a24(&uStack_38,0);
    puVar2 = PTR_DAT_0606e950;
    lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
    if (plVar6 == (long *)0x0) goto LAB_02e0e7b4;
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02e0e7a8;
    if ((int)plVar6[3] == 0) goto LAB_02e0e7a4;
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    puVar1 = PTR_DAT_06076af8;
    if (*(long *)PTR_DAT_06076af8 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02e0e7a8;
      lVar7 = *(long *)puVar1;
    }
    if (*(uint *)(plVar6 + 3) < 2) goto LAB_02e0e7a4;
    plVar6[5] = lVar7;
    thunk_FUN_028d9024();
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = *(long *)PTR_DAT_06089ad0;
    if (*(long *)PTR_DAT_06089ae0 != 0) {
      lVar7 = *(long *)PTR_DAT_06089ae0;
    }
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02e0e7a8;
    if (*(uint *)(plVar6 + 3) < 3) goto LAB_02e0e7a4;
    plVar6[6] = lVar7;
    thunk_FUN_028d9024(plVar6 + 6,lVar7);
    if (*(long *)puVar1 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02e0e7a8;
      lVar7 = *(long *)puVar1;
    }
    if (*(uint *)(plVar6 + 3) < 4) goto LAB_02e0e7a4;
    plVar6[7] = lVar7;
    thunk_FUN_028d9024();
    uStack_48 = System_TimeSpan__get_Hours_4ec9a50(&uStack_38,0);
    lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02e0e7a8;
    if (*(uint *)(plVar6 + 3) < 5) goto LAB_02e0e7a4;
    plVar6[8] = lVar7;
    thunk_FUN_028d9024(plVar6 + 8,lVar7);
    if (*(long *)puVar1 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02e0e7a8;
      lVar7 = *(long *)puVar1;
    }
                    /* try { // try from 02e0e1fc to 02f0e203 has its CatchHandler @ 02e0e454 */
    if (*(uint *)(plVar6 + 3) < 6) goto LAB_02e0e7a4;
                    /* try { // try from 02e0e20c to 02f0e21b has its CatchHandler @ 02e0e464 */
    plVar6[9] = lVar7;
    thunk_FUN_028d9024();
    plVar9 = (long *)PTR_DAT_06089ad8;
    plVar11 = (long *)PTR_DAT_06089ab0;
LAB_02e0e524:
    lVar7 = *plVar9;
    if (*plVar11 != 0) {
      lVar7 = *plVar11;
    }
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02e0e7a8;
    if (*(uint *)(plVar6 + 3) < 7) goto LAB_02e0e7a4;
    plVar9 = plVar6 + 10;
    *plVar9 = lVar7;
  }
  thunk_FUN_028d9024(plVar9,lVar7);
  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6);
  puVar1 = PTR_DAT_06089ac8;
  puVar2 = PTR_DAT_06089ac0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = *(long *)puVar1;
  if (*(long *)puVar2 != 0) {
    lVar7 = *(long *)puVar2;
  }
  if (lVar7 != 0) {
    System_String__Replace_4d39a40(lVar7,*(undefined8 *)PTR_DAT_06072560,uVar10,0);
    return;
  }
LAB_02e0e7b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

