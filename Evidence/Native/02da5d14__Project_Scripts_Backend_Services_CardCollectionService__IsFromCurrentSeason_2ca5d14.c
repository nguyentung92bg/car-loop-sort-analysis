/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$IsFromCurrentSeason
bool _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$IsFromCurrentSeason
   bool _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason_2ca5d14
               (undefined8 param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  
                    /* try { // try from 02da5d28 to 02ea5d2b has its CatchHandler @ 02da5d88 */
                    /* try { // try from 02da5d2c to 02ea5d2f has its CatchHandler @ 02da5d7c */
  if ((bRam000000000646f829 & 1) == 0) {
                    /* try { // try from 02da5d30 to 02ea5d33 has its CatchHandler @ 02da5d44 */
                    /* try { // try from 02da5d34 to 02ea5d37 has its CatchHandler @ 02da5d38 */
                    /* catch() { ... } // from try @ 02da5d34 with catch @ 02da5d38
                       try { // try from 02da5d38 to 02ea5dab has its CatchHandler @ 02da557c */
    FUN_028c25b8(PTR_DAT_06073f20);
                    /* catch() { ... } // from try @ 02da5bc8 with catch @ 02da5d3c */
                    /* catch() { ... } // from try @ 02da5b74 with catch @ 02da5d40 */
                    /* catch() { ... } // from try @ 02da5d30 with catch @ 02da5d44 */
    FUN_028c25b8(PTR_DAT_06087c88);
                    /* catch() { ... } // from try @ 02da5b88 with catch @ 02da5d48 */
                    /* catch() { ... } // from try @ 02da5b30 with catch @ 02da5d4c */
    bRam000000000646f829 = 1;
  }
                    /* catch() { ... } // from try @ 02da5ca4 with catch @ 02da5d50 */
                    /* catch() { ... } // from try @ 02da5ad0 with catch @ 02da5d54 */
  lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                    (param_1);
                    /* catch() { ... } // from try @ 02da5c20 with catch @ 02da5d58 */
  if (lVar4 == 0) {
    return false;
  }
                    /* catch() { ... } // from try @ 02da5be0 with catch @ 02da5d5c */
  if (param_2 == 0) goto LAB_02da5e04;
                    /* catch() { ... } // from try @ 02da5b04 with catch @ 02da5d60 */
  plVar5 = *(long **)(param_2 + 0x78);
                    /* catch() { ... } // from try @ 02da5cb0 with catch @ 02da5d64 */
  if (plVar5 == (long *)0x0) {
LAB_02da5d9c:
    lVar4 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02da5aec with catch @ 02da5d68 */
                    /* catch() { ... } // from try @ 02da5c3c with catch @ 02da5d6c */
                    /* catch() { ... } // from try @ 02da5bfc with catch @ 02da5d70 */
                    /* catch() { ... } // from try @ 02da5c64 with catch @ 02da5d74 */
                    /* catch() { ... } // from try @ 02da5ce0 with catch @ 02da5d78 */
                    /* catch() { ... } // from try @ 02da5d2c with catch @ 02da5d7c */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06073f20 + 0x130);
                    /* catch() { ... } // from try @ 02da5a0c with catch @ 02da5d80 */
                    /* catch() { ... } // from try @ 02da5a24 with catch @ 02da5d84 */
                    /* catch() { ... } // from try @ 02da5d28 with catch @ 02da5d88 */
                    /* catch() { ... } // from try @ 02da59f0 with catch @ 02da5d8c */
                    /* catch() { ... } // from try @ 02da5a10 with catch @ 02da5d90 */
                    /* catch() { ... } // from try @ 02da59d4 with catch @ 02da5d94 */
                    /* catch() { ... } // from try @ 02da5dac with catch @ 02da5dd8 */
                    /* try { // try from 02da5de8 to 02ea5def has its CatchHandler @ 02da5e04 */
    if (((*(byte *)(*plVar5 + 0x130) < bVar2) ||
        (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06073f20))
       || (plVar5 = (long *)Newtonsoft_Json_Linq_JObject__get_Item_4f98320
                                      (plVar5,*(undefined8 *)PTR_DAT_06087c88,0),
          plVar5 == (long *)0x0)) goto LAB_02da5d9c;
                    /* try { // try from 02da5df0 to 02ea5dfb has its CatchHandler @ 02da557c */
    lVar4 = (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170));
                    /* try { // try from 02da5dfc to 02ea5e03 has its CatchHandler @ 02da5e04 */
  }
  lVar6 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                    (param_1);
  if (lVar6 != 0) {
                    /* try { // try from 02da5dac to 02ea5daf has its CatchHandler @ 02da5dd8 */
                    /* try { // try from 02da5db0 to 02ea5de7 has its CatchHandler @ 02da557c */
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SeasonID_2b303a0
                      (lVar6,0);
    if (lVar4 == lVar6) {
      return true;
    }
    if (lVar4 == 0) {
      return false;
    }
    if (lVar6 == 0) {
      return false;
    }
    if (*(int *)(lVar4 + 0x10) == *(int *)(lVar6 + 0x10)) {
      lVar1 = lVar4 + 0x14;
      lVar6 = lVar6 + 0x14;
      lVar4 = (long)*(int *)(lVar4 + 0x10) << 1;
      if (lVar1 != lVar6) {
        lVar7 = System_IntPtr__op_Explicit_4eff630(0,0,lVar4,0);
        uVar8 = System_IntPtr__op_Explicit_4eff63c(lVar4,0);
        uVar9 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
        if (7 < uVar9) {
          lVar4 = System_IntPtr__op_Subtraction_4eff65c(uVar8,8,0);
          while( true ) {
            uVar9 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
            uVar10 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
            if (uVar9 <= uVar10) {
              return *(long *)(lVar1 + lVar4) == *(long *)(lVar6 + lVar4);
            }
            uVar9 = System_UIntPtr__op_Inequality_4f0d9b4
                              (*(undefined8 *)(lVar1 + lVar7),*(undefined8 *)(lVar6 + lVar7),0);
            if ((uVar9 & 1) != 0) break;
            lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,8,0);
          }
          return false;
        }
        uVar9 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
        uVar10 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
        if (uVar10 < uVar9) {
          do {
            bVar3 = *(char *)(lVar1 + lVar7) == *(char *)(lVar6 + lVar7);
            if (!bVar3) {
              return bVar3;
            }
            lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,1,0);
            uVar9 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
            uVar10 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
          } while (uVar10 < uVar9);
          return bVar3;
        }
      }
      return true;
    }
    return false;
  }
LAB_02da5e04:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02da5de8 with catch @ 02da5e04
                       catch() { ... } // from try @ 02da5dfc with catch @ 02da5e04 */
  FUN_028c284c();
}

