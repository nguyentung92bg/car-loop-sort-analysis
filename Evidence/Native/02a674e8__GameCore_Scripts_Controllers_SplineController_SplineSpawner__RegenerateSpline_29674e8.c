/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$RegenerateSpline
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RegenerateSpline (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$RegenerateSpline
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RegenerateSpline
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RegenerateSpline_29674e8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 in_s3;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  
                    /* try { // try from 02a674e8 to 02b674ff has its CatchHandler @ 02a67530 */
                    /* try { // try from 02a67500 to 02b6751f has its CatchHandler @ 02a67380 */
  if ((bRam000000000646db97 & 1) == 0) {
                    /* try { // try from 02a67520 to 02b6752f has its CatchHandler @ 02a67530 */
    FUN_028c25b8(PTR_DAT_06071f68);
    FUN_028c25b8(PTR_DAT_06075ba8);
                    /* catch() { ... } // from try @ 02a674e8 with catch @ 02a67530
                       catch() { ... } // from try @ 02a67520 with catch @ 02a67530 */
                    /* try { // try from 02a67534 to 02b67537 has its CatchHandler @ 02a67540 */
                    /* try { // try from 02a67538 to 02b67543 has its CatchHandler @ 02a67380 */
    FUN_028c25b8(PTR_DAT_06075bb0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a67534 with catch @ 02a67540
                        */
    FUN_028c25b8(PTR_DAT_06075bb8);
    FUN_028c25b8(PTR_DAT_06075bc0);
    FUN_028c25b8(PTR_DAT_06075bc8);
    FUN_028c25b8(PTR_DAT_06075bd0);
    FUN_028c25b8(PTR_DAT_06075bd8);
    FUN_028c25b8(PTR_DAT_06075be0);
    FUN_028c25b8(PTR_DAT_06075be8);
    FUN_028c25b8(PTR_DAT_06075bf0);
    FUN_028c25b8(PTR_DAT_06075bf8);
    FUN_028c25b8(PTR_DAT_06075c00);
    FUN_028c25b8(PTR_DAT_06075c08);
    FUN_028c25b8(PTR_DAT_06075c10);
    FUN_028c25b8(PTR_DAT_06075c18);
    FUN_028c25b8(PTR_DAT_06075c20);
    FUN_028c25b8(PTR_DAT_06075c28);
    FUN_028c25b8(PTR_DAT_06075c30);
    FUN_028c25b8(PTR_DAT_06075c38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02a67624 to 02b6776b has its CatchHandler @ 02a67624
                       catch() { ... } // from try @ 02a67624 with catch @ 02a67624
                       catch() { ... } // from try @ 02a67870 with catch @ 02a67624
                       catch() { ... } // from try @ 02a678d4 with catch @ 02a67624
                       catch() { ... } // from try @ 02a67930 with catch @ 02a67624
                       catch() { ... } // from try @ 02a67964 with catch @ 02a67624 */
    FUN_028c25b8(PTR_DAT_06075c40);
    FUN_028c25b8(PTR_DAT_06075c48);
    FUN_028c25b8(PTR_DAT_06075b98);
    FUN_028c25b8(PTR_DAT_06075c50);
    bRam000000000646db97 = 1;
  }
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                        (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075be0), iVar5 < 1)) {
    lVar7 = 0;
  }
  else {
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075bf0);
    System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
              (lVar7,*(undefined8 *)PTR_DAT_06075bd8);
    if (*(long *)(param_1 + 0x60) == 0) goto LAB_02a67e5c;
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_c8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075bd0);
    puVar3 = PTR_DAT_06075c10;
    puVar2 = PTR_DAT_06075bc8;
    puVar1 = PTR_DAT_06071f68;
    uStack_98 = uStack_c0;
    uStack_a0 = uStack_c8;
    lStack_88 = lStack_b0;
    uStack_90 = uStack_b8;
    uStack_80 = uStack_a8;
    while (uVar8 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_a0,*(undefined8 *)puVar3), lVar15 = lStack_88,
          (uVar8 & 1) != 0) {
      if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = UnityEngine_Component__get_transform_58657bc(lStack_88,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Transform__SetParent_58745ac(lVar9,0,0);
      lVar9 = *(long *)(lVar15 + 0x28);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = Dreamteck_Splines_SplineMesh__GetChannel_2d98ee0(lVar9,0,0);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      *(undefined4 *)(lVar10 + 0x18) = 10;
      System_Object___ctor_4ef61b4(lVar10,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(ulong *)(lVar10 + 0x10) =
           CONCAT44((float)*(double *)(lVar9 + 0x88),(float)*(double *)(lVar9 + 0x80));
                    /* try { // try from 02a6776c to 02b67773 has its CatchHandler @ 02a6790c */
      *(undefined4 *)(lVar10 + 0x18) = *(undefined4 *)(lVar9 + 0xbc);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Dictionary_object__object___Add_474df7c
                (lVar7,lVar15,lVar10,*(undefined8 *)puVar2);
    }
                    /* try { // try from 02a67798 to 02b677a3 has its CatchHandler @ 02a678d8 */
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_a0,*(undefined8 *)PTR_DAT_06075c08);
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a677ac to 02b677b3 has its CatchHandler @ 02a67900 */
  plVar14 = (long *)(param_1 + 0x28);
  lVar15 = *plVar14;
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a677cc to 02b677d3 has its CatchHandler @ 02a678fc */
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar15,0,0);
  if ((uVar8 & 1) != 0) {
    if (*plVar14 == 0) goto LAB_02a67e5c;
    uVar11 = UnityEngine_Component__get_gameObject_58657f8(*plVar14,0);
                    /* try { // try from 02a677ec to 02b677ef has its CatchHandler @ 02a67904 */
                    /* try { // try from 02a677f0 to 02b67813 has its CatchHandler @ 02a67918 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    UnityEngine_Object__DestroyImmediate_586d09c(uVar11,0);
    *(undefined8 *)(param_1 + 0x28) = 0;
    thunk_FUN_028d9024(plVar14,0);
    *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 02a6782c to 02b6782f has its CatchHandler @ 02a678f8 */
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
  }
  puVar2 = PTR_DAT_06075c38;
  uVar11 = *(undefined8 *)(param_1 + 0x48);
                    /* try { // try from 02a6783c to 02b6785f has its CatchHandler @ 02a67914 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar15 = UnityEngine_Object__Instantiate_object__31af4e4(uVar11,*(undefined8 *)puVar2);
  *plVar14 = lVar15;
                    /* try { // try from 02a67860 to 02b6786f has its CatchHandler @ 02a678dc */
  thunk_FUN_028d9024(plVar14,lVar15);
  if (*plVar14 != 0) {
                    /* try { // try from 02a67870 to 02b678b3 has its CatchHandler @ 02a67624 */
    UnityEngine_Object__set_name_586c554(*plVar14,*(undefined8 *)PTR_DAT_06075c50,0);
    if (*plVar14 != 0) {
      uVar11 = UnityEngine_Component__GetComponent_object__3103db0
                         (*plVar14,*(undefined8 *)PTR_DAT_06075bb0);
      *(undefined8 *)(param_1 + 0x30) = uVar11;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar11);
                    /* try { // try from 02a678b4 to 02b678b7 has its CatchHandler @ 02a67908 */
      if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 02a678b8 to 02b678bb has its CatchHandler @ 02a678f4 */
                    /* try { // try from 02a678bc to 02b678bf has its CatchHandler @ 02a678f0 */
                    /* try { // try from 02a678c0 to 02b678c3 has its CatchHandler @ 02a6791c */
                    /* try { // try from 02a678c4 to 02b678c7 has its CatchHandler @ 02a678ec */
        uVar11 = UnityEngine_Component__GetComponent_object__3103db0
                           (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06075ba8);
                    /* try { // try from 02a678c8 to 02b678cb has its CatchHandler @ 02a678e8 */
                    /* try { // try from 02a678cc to 02b678cf has its CatchHandler @ 02a678e0 */
        *(undefined8 *)(param_1 + 0x38) = uVar11;
                    /* try { // try from 02a678d0 to 02b678d3 has its CatchHandler @ 02a6791c */
                    /* try { // try from 02a678d4 to 02b6792b has its CatchHandler @ 02a67624 */
                    /* catch() { ... } // from try @ 02a67798 with catch @ 02a678d8 */
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar11);
        puVar3 = PTR_DAT_06075c30;
        puVar2 = PTR_DAT_06075b98;
                    /* catch() { ... } // from try @ 02a67860 with catch @ 02a678dc */
                    /* catch() { ... } // from try @ 02a678cc with catch @ 02a678e0 */
        if (*(long *)(param_1 + 0x28) != 0) {
                    /* catch() { ... } // from try @ 02a678c8 with catch @ 02a678e8 */
                    /* catch() { ... } // from try @ 02a678c4 with catch @ 02a678ec */
                    /* catch() { ... } // from try @ 02a678bc with catch @ 02a678f0 */
                    /* catch() { ... } // from try @ 02a678b8 with catch @ 02a678f4 */
                    /* catch() { ... } // from try @ 02a6782c with catch @ 02a678f8 */
                    /* catch() { ... } // from try @ 02a677cc with catch @ 02a678fc */
                    /* catch() { ... } // from try @ 02a677ac with catch @ 02a67900 */
          uVar11 = UnityEngine_Component__GetComponent_object__3103db0
                             (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06075bc0);
                    /* catch() { ... } // from try @ 02a677ec with catch @ 02a67904 */
                    /* catch() { ... } // from try @ 02a678b4 with catch @ 02a67908 */
                    /* catch() { ... } // from try @ 02a6776c with catch @ 02a6790c */
          *(undefined8 *)(param_1 + 0x40) = uVar11;
          thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02a6783c with catch @ 02a67914 */
                    /* catch() { ... } // from try @ 02a677f0 with catch @ 02a67918 */
          uVar11 = UnityEngine_Object__FindObjectsOfType_object__31af388(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02a678c0 with catch @ 02a6791c
                       catch() { ... } // from try @ 02a678d0 with catch @ 02a6791c */
          lVar15 = *(long *)puVar2;
          if (*(int *)(lVar15 + 0xe0) == 0) {
                    /* try { // try from 02a6792c to 02b6792f has its CatchHandler @ 02a67954 */
                    /* try { // try from 02a67930 to 02b6795b has its CatchHandler @ 02a67624 */
            FUN_028c272c(lVar15);
            lVar15 = *(long *)puVar2;
          }
          puVar4 = PTR_DAT_06075c00;
          puVar3 = PTR_DAT_06075bf8;
          lVar9 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
          if (lVar9 == 0) {
                    /* catch() { ... } // from try @ 02a6792c with catch @ 02a67954 */
            if (*(int *)(lVar15 + 0xe0) == 0) {
                    /* try { // try from 02a6795c to 02b67963 has its CatchHandler @ 02a67978 */
              FUN_028c272c(lVar15);
                    /* try { // try from 02a67964 to 02b6796f has its CatchHandler @ 02a67624 */
              lVar15 = *(long *)puVar2;
            }
                    /* try { // try from 02a67970 to 02b67977 has its CatchHandler @ 02a67978 */
            uVar16 = **(undefined8 **)(lVar15 + 0xb8);
                    /* catch() { ... } // from try @ 02a6795c with catch @ 02a67978
                       catch() { ... } // from try @ 02a67970 with catch @ 02a67978 */
                    /* try { // try from 02a6797c to 02b67ad7 has its CatchHandler @ 02a6797c
                       catch() { ... } // from try @ 02a6797c with catch @ 02a6797c
                       catch() { ... } // from try @ 02a67c10 with catch @ 02a6797c
                       catch() { ... } // from try @ 02a67c94 with catch @ 02a6797c
                       catch() { ... } // from try @ 02a67cf8 with catch @ 02a6797c
                       catch() { ... } // from try @ 02a67d3c with catch @ 02a6797c */
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075c20);
            System_Func_object__bool____ctor_4a60944(lVar9,uVar16,*(undefined8 *)PTR_DAT_06075c40,0)
            ;
            plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            *plVar12 = lVar9;
            thunk_FUN_028d9024(plVar12,lVar9);
          }
          uVar11 = System_Linq_Enumerable__Where_object__313c6b0(uVar11,lVar9,*(undefined8 *)puVar4)
          ;
          lVar15 = System_Linq_Enumerable__ToArray_object__3139f4c(uVar11,*(undefined8 *)puVar3);
          puVar3 = PTR_DAT_06075bb8;
          if (lVar15 != 0) {
            if (0 < (int)*(ulong *)(lVar15 + 0x18)) {
              uVar8 = 0;
              uVar13 = *(ulong *)(lVar15 + 0x18) & 0xffffffff;
              do {
                if (uVar13 <= uVar8) goto LAB_02a67e58;
                lVar9 = *(long *)(lVar15 + 0x20 + uVar8 * 8);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar13 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
                if ((uVar13 & 1) != 0) {
                  if (lVar9 == 0) goto LAB_02a67e5c;
                  uVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar9,0);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar1);
                  }
                  uVar13 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
                  if ((uVar13 & 1) != 0) {
                    uVar11 = UnityEngine_Component__GetComponent_object__3103db0
                                       (lVar9,*(undefined8 *)puVar3);
                    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar1);
                    }
                    uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
                    if ((uVar13 & 1) == 0) {
                      uVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar9,0);
                      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar1);
                      }
                      UnityEngine_Object__DestroyImmediate_586d09c(uVar11,0);
                    }
                  }
                }
                uVar13 = (ulong)*(uint *)(lVar15 + 0x18);
                uVar8 = uVar8 + 1;
              } while ((long)uVar8 < (long)(int)*(uint *)(lVar15 + 0x18));
            }
                    /* try { // try from 02a67ad8 to 02b67adf has its CatchHandler @ 02a67cd4 */
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = UnityEngine_Object__FindObjectsOfType_object__31af388
                               (*(undefined8 *)PTR_DAT_06075c30);
            lVar15 = *(long *)puVar2;
                    /* try { // try from 02a67afc to 02b67b07 has its CatchHandler @ 02a67c98 */
            if (*(int *)(lVar15 + 0xe0) == 0) {
              FUN_028c272c(lVar15);
              lVar15 = *(long *)puVar2;
            }
            puVar4 = PTR_DAT_06075c00;
            puVar3 = PTR_DAT_06075bf8;
                    /* try { // try from 02a67b1c to 02b67b2b has its CatchHandler @ 02a67cd0 */
            lVar9 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
            if (lVar9 == 0) {
              if (*(int *)(lVar15 + 0xe0) == 0) {
                    /* try { // try from 02a67b34 to 02b67b3b has its CatchHandler @ 02a67ca8 */
                FUN_028c272c(lVar15);
                lVar15 = *(long *)puVar2;
              }
              uVar16 = **(undefined8 **)(lVar15 + 0xb8);
              lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075c20);
                    /* try { // try from 02a67b54 to 02b67b5b has its CatchHandler @ 02a67cc4 */
              System_Func_object__bool____ctor_4a60944
                        (lVar9,uVar16,*(undefined8 *)PTR_DAT_06075c48,0);
                    /* try { // try from 02a67b74 to 02b67b77 has its CatchHandler @ 02a67cac */
                    /* try { // try from 02a67b78 to 02b67b9b has its CatchHandler @ 02a67cdc */
              plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
              *plVar12 = lVar9;
              thunk_FUN_028d9024(plVar12,lVar9);
            }
            uVar11 = System_Linq_Enumerable__Where_object__313c6b0
                               (uVar11,lVar9,*(undefined8 *)puVar4);
            lVar15 = System_Linq_Enumerable__ToArray_object__3139f4c(uVar11,*(undefined8 *)puVar3);
            if (lVar15 != 0) {
              if (0 < (int)*(ulong *)(lVar15 + 0x18)) {
                uVar8 = 0;
                    /* try { // try from 02a67bb4 to 02b67bb7 has its CatchHandler @ 02a67cb0 */
                uVar13 = *(ulong *)(lVar15 + 0x18) & 0xffffffff;
                do {
                    /* try { // try from 02a67bbc to 02b67bcb has its CatchHandler @ 02a67ccc */
                  if (uVar13 <= uVar8) {
LAB_02a67e58:
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  lVar9 = *(long *)(lVar15 + 0x20 + uVar8 * 8);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                    /* try { // try from 02a67bdc to 02b67bff has its CatchHandler @ 02a67ce0 */
                  uVar13 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
                  if ((uVar13 & 1) != 0) {
                    if (lVar9 == 0) goto LAB_02a67e5c;
                    uVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar9,0);
                    /* try { // try from 02a67c00 to 02b67c0f has its CatchHandler @ 02a67ca0 */
                    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a67c10 to 02b67c73 has its CatchHandler @ 02a6797c */
                      FUN_028c272c(*(long *)puVar1);
                    }
                    uVar13 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
                    if ((uVar13 & 1) != 0) {
                      uVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar9,0);
                      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar1);
                      }
                      UnityEngine_Object__DestroyImmediate_586d09c(uVar11,0);
                    }
                  }
                  uVar13 = (ulong)*(uint *)(lVar15 + 0x18);
                  uVar8 = uVar8 + 1;
                } while ((long)uVar8 < (long)(int)*(uint *)(lVar15 + 0x18));
              }
              _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BuildOnceAndFreeze_2966c4c
                        (param_1);
              lVar9 = *(long *)(param_1 + 0x30);
                    /* try { // try from 02a67c74 to 02b67c77 has its CatchHandler @ 02a67cc8 */
              lVar15 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40
                                 ();
                    /* try { // try from 02a67c78 to 02b67c7b has its CatchHandler @ 02a67ce4 */
                    /* try { // try from 02a67c7c to 02b67c7f has its CatchHandler @ 02a67cc0 */
                    /* try { // try from 02a67c80 to 02b67c83 has its CatchHandler @ 02a67cbc */
                    /* try { // try from 02a67c84 to 02b67c87 has its CatchHandler @ 02a67cb4 */
              if ((lVar15 != 0) &&
                 (uVar6 = _Project_Scripts_Data_LevelData__get_Capacity_2c9b0f0(lVar15,0),
                 puVar1 = PTR_DAT_06070f10, lVar9 != 0)) {
                    /* try { // try from 02a67c88 to 02b67c8b has its CatchHandler @ 02a67ce4 */
                    /* try { // try from 02a67c8c to 02b67c8f has its CatchHandler @ 02a67ca4 */
                    /* try { // try from 02a67c90 to 02b67c93 has its CatchHandler @ 02a67c9c */
                    /* try { // try from 02a67c94 to 02b67cf3 has its CatchHandler @ 02a6797c */
                    /* catch() { ... } // from try @ 02a67afc with catch @ 02a67c98 */
                    /* catch() { ... } // from try @ 02a67c90 with catch @ 02a67c9c */
                _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Initialize_2924de8
                          (lVar9,uVar6,0);
                    /* catch() { ... } // from try @ 02a67c00 with catch @ 02a67ca0 */
                    /* catch() { ... } // from try @ 02a67c8c with catch @ 02a67ca4 */
                _GameCore_Scripts_Controllers_SplineController_SplineSpawner__FixLevelSpeed_2967120
                          (param_1);
                    /* catch() { ... } // from try @ 02a67b34 with catch @ 02a67ca8 */
                    /* catch() { ... } // from try @ 02a67b74 with catch @ 02a67cac */
                    /* catch() { ... } // from try @ 02a67bb4 with catch @ 02a67cb0 */
                    /* catch() { ... } // from try @ 02a67c84 with catch @ 02a67cb4 */
                    /* catch() { ... } // from try @ 02a67c80 with catch @ 02a67cbc */
                    /* catch() { ... } // from try @ 02a67c7c with catch @ 02a67cc0 */
                    /* catch() { ... } // from try @ 02a67b54 with catch @ 02a67cc4 */
                    /* catch() { ... } // from try @ 02a67c74 with catch @ 02a67cc8 */
                    /* catch() { ... } // from try @ 02a67bbc with catch @ 02a67ccc */
                if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
                   (((lVar15 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar15 != 0 &&
                     (lVar15 = *(long *)(lVar15 + 0x40), lVar15 != 0)) &&
                    (lVar15 = *(long *)(lVar15 + 0x20), lVar15 != 0)))) {
                    /* catch() { ... } // from try @ 02a67b1c with catch @ 02a67cd0 */
                    /* catch() { ... } // from try @ 02a67ad8 with catch @ 02a67cd4 */
                  _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Initialize_291c42c
                            (lVar15,0);
                    /* catch() { ... } // from try @ 02a67b78 with catch @ 02a67cdc */
                    /* catch() { ... } // from try @ 02a67bdc with catch @ 02a67ce0 */
                    /* catch() { ... } // from try @ 02a67c78 with catch @ 02a67ce4
                       catch() { ... } // from try @ 02a67c88 with catch @ 02a67ce4 */
                    /* try { // try from 02a67cf4 to 02b67cf7 has its CatchHandler @ 02a67d24 */
                  if ((*(long *)(param_1 + 0x60) != 0) &&
                     (iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                                        (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075be0),
                     0 < iVar5)) {
                    /* try { // try from 02a67cf8 to 02b67d33 has its CatchHandler @ 02a6797c */
                    if (*(long *)(param_1 + 0x60) == 0) goto LAB_02a67e5c;
                    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
                              (&uStack_c8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075bd0)
                    ;
                    puVar2 = PTR_DAT_06075c10;
                    puVar1 = PTR_DAT_06075be8;
                    /* catch() { ... } // from try @ 02a67cf4 with catch @ 02a67d24 */
                    uStack_98 = uStack_c0;
                    uStack_a0 = uStack_c8;
                    lStack_88 = lStack_b0;
                    uStack_90 = uStack_b8;
                    uStack_80 = uStack_a8;
                    /* try { // try from 02a67d34 to 02b67d3b has its CatchHandler @ 02a67d50 */
                    /* try { // try from 02a67d3c to 02b67d47 has its CatchHandler @ 02a6797c */
                    while (uVar8 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                                             (&uStack_a0,*(undefined8 *)puVar2), lVar15 = lStack_88,
                          (uVar8 & 1) != 0) {
                    /* try { // try from 02a67d48 to 02b67d4f has its CatchHandler @ 02a67d50 */
                      if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                    /* catch() { ... } // from try @ 02a67d34 with catch @ 02a67d50
                       catch() { ... } // from try @ 02a67d48 with catch @ 02a67d50 */
                    /* try { // try from 02a67d54 to 02b67e73 has its CatchHandler @ 02a67d54
                       catch() { ... } // from try @ 02a67d54 with catch @ 02a67d54
                       catch() { ... } // from try @ 02a67ec8 with catch @ 02a67d54
                       catch() { ... } // from try @ 02a67ef8 with catch @ 02a67d54
                       catch() { ... } // from try @ 02a67f2c with catch @ 02a67d54
                       catch() { ... } // from try @ 02a67f5c with catch @ 02a67d54 */
                      lVar9 = UnityEngine_Component__get_transform_58657bc(lStack_88,0);
                      if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                      uVar11 = UnityEngine_Component__get_transform_58657bc(*plVar14,0);
                      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a67e74 to 02b67e7b has its CatchHandler @ 02a67f10 */
                        FUN_028c284c(uVar11,uVar11);
                      }
                      UnityEngine_Transform__SetParent_58745ac(lVar9,uVar11,0);
                      _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__OnSpawn_2966a90
                                (lVar15);
                      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                      uVar11 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                                         (lVar7,lVar15,*(undefined8 *)puVar1);
                      _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__Initialize_2966774
                                (lVar15,uVar11);
                    }
                    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                              (&uStack_a0,*(undefined8 *)PTR_DAT_06075c08);
                  }
                  lVar15 = *(long *)(param_1 + 0x20);
                  lVar7 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40
                                    ();
                  if (lVar7 != 0) {
                    uVar6 = *(undefined4 *)(lVar7 + 0x30);
                    lVar7 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40
                                      ();
                    if ((lVar7 != 0) && (lVar15 != 0)) {
                      uVar18 = *(undefined4 *)(lVar7 + 0x34);
                      uVar17 = 0x3f800000;
                      _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__SetPosition_2961884
                                (uVar6,lVar15);
                      uVar6 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__CalculateSplineBoundsXZ_29671b4
                                        (param_1);
                      *(undefined4 *)(param_1 + 0x50) = uVar6;
                      *(undefined4 *)(param_1 + 0x54) = uVar17;
                      *(undefined4 *)(param_1 + 0x58) = uVar18;
                      *(undefined4 *)(param_1 + 0x5c) = in_s3;
                      lVar7 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40
                                        ();
                      if (lVar7 != 0) {
                        if (*(char *)(lVar7 + 0x40) == '\0') {
                          _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal_29672c0
                                    (0,param_1,0);
                          _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddPortal_29672c0
                                    (0x3f800000,param_1,1);
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02a67e5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

