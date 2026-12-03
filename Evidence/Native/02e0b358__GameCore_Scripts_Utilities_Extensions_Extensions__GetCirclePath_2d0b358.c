/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCirclePath
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCirclePath (UnityEngine_Vector3_o center, float radius, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCirclePath
   UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCirclePath
   (UnityEngine_Vector3_o center, float radius, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetCirclePath_2d0b358
          (float param_1,float param_2,float param_3,float param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  
  puVar3 = PTR_DAT_060711c8;
  if ((bRam000000000646fb2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb2e = 1;
  }
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar3;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02e0b3ec to 02f0b4f3 has its CatchHandler @ 02e0b3ec
                       catch() { ... } // from try @ 02e0b3ec with catch @ 02e0b3ec
                       catch() { ... } // from try @ 02e0b55c with catch @ 02e0b3ec
                       catch() { ... } // from try @ 02e0b5a0 with catch @ 02e0b3ec
                       catch() { ... } // from try @ 02e0b5d8 with catch @ 02e0b3ec
                       catch() { ... } // from try @ 02e0b608 with catch @ 02e0b3ec */
    cRam000000000646d328 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) != 0) {
      uVar8 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x20);
      *(ulong *)(lVar5 + 0x20) =
           CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                    param_1 + (float)uVar8 * param_4);
      *(float *)(lVar5 + 0x28) = param_3 + fVar9 * param_4;
      lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
      lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
      uVar8 = *(undefined8 *)(lVar5 + 0x18);
      fVar9 = *(float *)(lVar5 + 0x20);
      if (cRam000000000646d327 == '\0') {
        FUN_028c25b8(puVar1);
        cRam000000000646d327 = '\x01';
        lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
      }
      uVar12 = *(undefined8 *)(lVar5 + 0x3c);
      fVar14 = *(float *)(lVar5 + 0x44);
      if (cRam000000000646d45c == '\0') {
        FUN_028c25b8(PTR_DAT_0606f378);
        cRam000000000646d45c = '\x01';
      }
      puVar2 = PTR_DAT_0606f378;
      fVar11 = (float)uVar8 + (float)uVar12;
      fVar13 = (float)((ulong)uVar8 >> 0x20) + (float)((ulong)uVar12 >> 0x20);
      fVar9 = fVar9 + fVar14;
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar14 = _UNK_012b5c78;
      fVar10 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar13 * fVar13);
      if (fVar10 <= _UNK_012b5c78) {
                    /* try { // try from 02e0b504 to 02f0b513 has its CatchHandler @ 02e0b5bc */
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
                    /* try { // try from 02e0b524 to 02f0b52b has its CatchHandler @ 02e0b5a4 */
        uVar8 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
        fVar9 = *(float *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
      }
      else {
                    /* try { // try from 02e0b4f4 to 02f0b4fb has its CatchHandler @ 02e0b5b4 */
        uVar8 = CONCAT44(fVar13 / fVar10,fVar11 / fVar10);
        fVar9 = fVar9 / fVar10;
      }
      if (lVar6 == 0) goto LAB_02e0ba98;
                    /* try { // try from 02e0b534 to 02f0b54b has its CatchHandler @ 02e0b5b8 */
      if (1 < *(uint *)(lVar6 + 0x18)) {
                    /* try { // try from 02e0b550 to 02f0b55b has its CatchHandler @ 02e0b5b0 */
        *(float *)(lVar6 + 0x34) = param_3 + fVar9 * param_4;
                    /* try { // try from 02e0b55c to 02f0b597 has its CatchHandler @ 02e0b3ec */
        *(ulong *)(lVar6 + 0x2c) =
             CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                      param_1 + (float)uVar8 * param_4);
        lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
        if (cRam000000000646d327 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d327 = '\x01';
        }
        if (lVar5 == 0) goto LAB_02e0ba98;
                    /* try { // try from 02e0b598 to 02f0b59b has its CatchHandler @ 02e0b5ac */
        if (2 < *(uint *)(lVar5 + 0x18)) {
                    /* try { // try from 02e0b59c to 02f0b59f has its CatchHandler @ 02e0b5a8 */
                    /* try { // try from 02e0b5a0 to 02f0b5d3 has its CatchHandler @ 02e0b3ec */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b524 with catch @ 02e0b5a4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b59c with catch @ 02e0b5a8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b598 with catch @ 02e0b5ac
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b550 with catch @ 02e0b5b0
                        */
          uVar8 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x3c);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b4f4 with catch @ 02e0b5b4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b534 with catch @ 02e0b5b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b504 with catch @ 02e0b5bc
                        */
          *(float *)(lVar5 + 0x40) =
               param_3 + *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x44) * param_4;
          *(ulong *)(lVar5 + 0x38) =
               CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                        param_1 + (float)uVar8 * param_4);
                    /* try { // try from 02e0b5d4 to 02f0b5d7 has its CatchHandler @ 02e0b5f8 */
                    /* try { // try from 02e0b5d8 to 02f0b5ff has its CatchHandler @ 02e0b3ec */
          lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
          cVar7 = '\x01';
          if (cRam000000000646d652 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d652 = '\x01';
                    /* catch() { ... } // from try @ 02e0b5d4 with catch @ 02e0b5f8 */
            cVar7 = cRam000000000646d327;
          }
                    /* try { // try from 02e0b600 to 02f0b607 has its CatchHandler @ 02e0b61c */
          lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
          uVar8 = *(undefined8 *)(lVar6 + 0x24);
                    /* try { // try from 02e0b608 to 02f0b613 has its CatchHandler @ 02e0b3ec */
          fVar9 = *(float *)(lVar6 + 0x2c);
          if (cVar7 == '\0') {
                    /* try { // try from 02e0b614 to 02f0b61b has its CatchHandler @ 02e0b61c */
            FUN_028c25b8(puVar1);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e0b600 with catch @ 02e0b61c
                       catch(type#2 @ 00000000) { ... } // from try @ 02e0b614 with catch @ 02e0b61c
                        */
            cRam000000000646d327 = '\x01';
            lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
          }
                    /* try { // try from 02e0b628 to 02f0b747 has its CatchHandler @ 02e0b628
                       catch() { ... } // from try @ 02e0b628 with catch @ 02e0b628
                       catch() { ... } // from try @ 02e0b79c with catch @ 02e0b628
                       catch() { ... } // from try @ 02e0b7cc with catch @ 02e0b628
                       catch() { ... } // from try @ 02e0b7fc with catch @ 02e0b628
                       catch() { ... } // from try @ 02e0b82c with catch @ 02e0b628 */
          uVar12 = *(undefined8 *)(lVar6 + 0x3c);
          fVar11 = *(float *)(lVar6 + 0x44);
          if (cRam000000000646d45c == '\0') {
            FUN_028c25b8(PTR_DAT_0606f378);
            cRam000000000646d45c = '\x01';
          }
          fVar13 = (float)uVar8 + (float)uVar12;
          fVar10 = (float)((ulong)uVar8 >> 0x20) + (float)((ulong)uVar12 >> 0x20);
          fVar9 = fVar9 + fVar11;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          fVar11 = SQRT(fVar9 * fVar9 + fVar13 * fVar13 + fVar10 * fVar10);
          if (fVar11 <= fVar14) {
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            uVar8 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
            fVar9 = *(float *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
          }
          else {
            uVar8 = CONCAT44(fVar10 / fVar11,fVar13 / fVar11);
            fVar9 = fVar9 / fVar11;
          }
          if (lVar5 == 0) goto LAB_02e0ba98;
          if (3 < *(uint *)(lVar5 + 0x18)) {
            *(float *)(lVar5 + 0x4c) = param_3 + fVar9 * param_4;
            *(ulong *)(lVar5 + 0x44) =
                 CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                          param_1 + (float)uVar8 * param_4);
            lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
            if (cRam000000000646d652 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d652 = '\x01';
            }
            if (lVar5 == 0) goto LAB_02e0ba98;
            if (4 < *(uint *)(lVar5 + 0x18)) {
              uVar8 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x24);
                    /* try { // try from 02e0b748 to 02f0b74f has its CatchHandler @ 02e0b7e0 */
              *(float *)(lVar5 + 0x58) =
                   param_3 + *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x2c) * param_4;
              *(ulong *)(lVar5 + 0x50) =
                   CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                            param_1 + (float)uVar8 * param_4);
                    /* try { // try from 02e0b764 to 02f0b77b has its CatchHandler @ 02e0b7d4 */
              lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
              lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
              uVar8 = *(undefined8 *)(lVar5 + 0x24);
              fVar9 = *(float *)(lVar5 + 0x2c);
              if (cRam000000000646dc7f == '\0') {
                    /* try { // try from 02e0b780 to 02f0b78b has its CatchHandler @ 02e0b7d0 */
                FUN_028c25b8(puVar1);
                    /* try { // try from 02e0b790 to 02f0b79b has its CatchHandler @ 02e0b7dc */
                cRam000000000646dc7f = '\x01';
                lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
              }
              uVar12 = *(undefined8 *)(lVar5 + 0x30);
                    /* try { // try from 02e0b79c to 02f0b7c7 has its CatchHandler @ 02e0b628 */
              fVar11 = *(float *)(lVar5 + 0x38);
              if (cRam000000000646d45c == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d45c = '\x01';
              }
              fVar13 = (float)uVar8 + (float)uVar12;
              fVar10 = (float)((ulong)uVar8 >> 0x20) + (float)((ulong)uVar12 >> 0x20);
              fVar9 = fVar9 + fVar11;
                    /* try { // try from 02e0b7c8 to 02f0b7cb has its CatchHandler @ 02e0b7d8 */
                    /* try { // try from 02e0b7cc to 02f0b7f7 has its CatchHandler @ 02e0b628 */
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b780 with catch @ 02e0b7d0
                        */
                FUN_028c272c();
              }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b764 with catch @ 02e0b7d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b7c8 with catch @ 02e0b7d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b790 with catch @ 02e0b7dc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0b748 with catch @ 02e0b7e0
                        */
              fVar11 = SQRT(fVar9 * fVar9 + fVar13 * fVar13 + fVar10 * fVar10);
              if (fVar11 <= fVar14) {
                if (cRam000000000646d326 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                    /* catch() { ... } // from try @ 02e0b7f8 with catch @ 02e0b81c */
                  cRam000000000646d326 = '\x01';
                }
                    /* try { // try from 02e0b824 to 02f0b82b has its CatchHandler @ 02e0b840 */
                uVar8 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02e0b82c to 02f0b837 has its CatchHandler @ 02e0b628 */
                fVar9 = *(float *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
              }
              else {
                uVar8 = CONCAT44(fVar10 / fVar11,fVar13 / fVar11);
                    /* try { // try from 02e0b7f8 to 02f0b7fb has its CatchHandler @ 02e0b81c */
                fVar9 = fVar9 / fVar11;
                    /* try { // try from 02e0b7fc to 02f0b823 has its CatchHandler @ 02e0b628 */
              }
              if (lVar6 == 0) goto LAB_02e0ba98;
                    /* try { // try from 02e0b838 to 02f0b83f has its CatchHandler @ 02e0b840 */
              if (5 < *(uint *)(lVar6 + 0x18)) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e0b824 with catch @ 02e0b840
                       catch(type#2 @ 00000000) { ... } // from try @ 02e0b838 with catch @ 02e0b840
                        */
                    /* try { // try from 02e0b84c to 02f0b9d3 has its CatchHandler @ 02e0b84c
                       catch() { ... } // from try @ 02e0b84c with catch @ 02e0b84c
                       catch() { ... } // from try @ 02e0ba84 with catch @ 02e0b84c
                       catch() { ... } // from try @ 02e0bacc with catch @ 02e0b84c
                       catch() { ... } // from try @ 02e0bb18 with catch @ 02e0b84c
                       catch() { ... } // from try @ 02e0bb58 with catch @ 02e0b84c */
                *(float *)(lVar6 + 100) = param_3 + fVar9 * param_4;
                *(ulong *)(lVar6 + 0x5c) =
                     CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                              param_1 + (float)uVar8 * param_4);
                lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
                if (cRam000000000646dc7f == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646dc7f = '\x01';
                }
                if (lVar5 == 0) goto LAB_02e0ba98;
                if (6 < *(uint *)(lVar5 + 0x18)) {
                  uVar8 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
                  *(float *)(lVar5 + 0x70) =
                       param_3 + *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38) * param_4;
                  *(ulong *)(lVar5 + 0x68) =
                       CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                                param_1 + (float)uVar8 * param_4);
                  lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
                  if (cRam000000000646d328 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d328 = '\x01';
                    bVar4 = cRam000000000646dc7f == '\0';
                  }
                  else {
                    bVar4 = false;
                  }
                  lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
                  uVar8 = *(undefined8 *)(lVar6 + 0x18);
                  fVar9 = *(float *)(lVar6 + 0x20);
                  if (bVar4) {
                    FUN_028c25b8(puVar1);
                    cRam000000000646dc7f = '\x01';
                    lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
                  }
                  uVar12 = *(undefined8 *)(lVar6 + 0x30);
                  fVar11 = *(float *)(lVar6 + 0x38);
                  if (cRam000000000646d45c == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f378);
                    cRam000000000646d45c = '\x01';
                  }
                  fVar13 = (float)uVar8 + (float)uVar12;
                  fVar10 = (float)((ulong)uVar8 >> 0x20) + (float)((ulong)uVar12 >> 0x20);
                  fVar9 = fVar9 + fVar11;
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  fVar11 = SQRT(fVar9 * fVar9 + fVar13 * fVar13 + fVar10 * fVar10);
                  if (fVar11 <= fVar14) {
                    if (cRam000000000646d326 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d326 = '\x01';
                    }
                    uVar8 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
                    fVar9 = *(float *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
                  }
                  else {
                    uVar8 = CONCAT44(fVar10 / fVar11,fVar13 / fVar11);
                    fVar9 = fVar9 / fVar11;
                  }
                  if (lVar5 == 0) goto LAB_02e0ba98;
                    /* try { // try from 02e0b9d4 to 02f0b9db has its CatchHandler @ 02e0baf4 */
                  if (7 < *(uint *)(lVar5 + 0x18)) {
                    /* try { // try from 02e0b9e4 to 02f0b9f3 has its CatchHandler @ 02e0baf8 */
                    *(float *)(lVar5 + 0x7c) = param_3 + fVar9 * param_4;
                    *(ulong *)(lVar5 + 0x74) =
                         CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                                  param_1 + (float)uVar8 * param_4);
                    /* try { // try from 02e0ba04 to 02f0ba1b has its CatchHandler @ 02e0bafc */
                    lVar5 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
                    if (cRam000000000646d328 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d328 = '\x01';
                    }
                    /* try { // try from 02e0ba20 to 02f0ba2b has its CatchHandler @ 02e0baec */
                    if (lVar5 == 0) goto LAB_02e0ba98;
                    if (8 < *(uint *)(lVar5 + 0x18)) {
                      uVar8 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                    /* try { // try from 02e0ba58 to 02f0ba5b has its CatchHandler @ 02e0bad8 */
                      *(float *)(lVar5 + 0x88) =
                           param_3 + *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20) * param_4;
                    /* try { // try from 02e0ba70 to 02f0ba73 has its CatchHandler @ 02e0bad0 */
                    /* try { // try from 02e0ba74 to 02f0ba77 has its CatchHandler @ 02e0bae8 */
                      *(ulong *)(lVar5 + 0x80) =
                           CONCAT44(param_2 + (float)((ulong)uVar8 >> 0x20) * param_4,
                                    param_1 + (float)uVar8 * param_4);
                    /* try { // try from 02e0ba80 to 02f0ba83 has its CatchHandler @ 02e0bae4 */
                    /* try { // try from 02e0ba84 to 02f0babb has its CatchHandler @ 02e0b84c */
                      return *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02e0ba98:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

