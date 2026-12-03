/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$Register
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Register (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$Register
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Register
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__Register_2add0f4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  long *plVar13;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e824 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e824 = 1;
  }
  puVar2 = PTR_DAT_06072a48;
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
                    /* try { // try from 02bdd168 to 02cdd16b has its CatchHandler @ 02bdd27c */
    FUN_028c272c();
                    /* try { // try from 02bdd16c to 02cdd213 has its CatchHandler @ 02bdce34 */
    lVar6 = *(long *)puVar1;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xd8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607d0e8;
  if (param_1 != (long *)0x0) {
    lVar6 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607d0e8) {
          lVar6 = lVar6 + (long)(*piVar11 + 0x12) * 0x10 + 0x138;
          goto LAB_02bdd1e0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607d0e8,0x12);
LAB_02bdd1e0:
    System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
    lVar6 = System_Delegate__Combine_4ef94a4(uVar12,uVar7,0);
    if (lVar6 == 0) {
      lVar8 = 0;
                    /* try { // try from 02bdd24c to 02cdd24f has its CatchHandler @ 02bdd29c */
                    /* try { // try from 02bdd250 to 02cdd253 has its CatchHandler @ 02bdd298 */
      plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xd8);
      *plVar13 = 0;
    }
    else {
      uVar7 = *(undefined8 *)puVar2;
                    /* try { // try from 02bdd214 to 02cdd21b has its CatchHandler @ 02bdd270 */
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 == 0) {
                    /* catch() { ... } // from try @ 02bdd2c4 with catch @ 02bdd3b8
                       catch() { ... } // from try @ 02bdd3a8 with catch @ 02bdd3b8 */
                    /* try { // try from 02bdd3bc to 02cdd3bf has its CatchHandler @ 02bdd3c8 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bdd3c0 to 02cdd3cb has its CatchHandler @ 02bdce34 */
        FUN_028c2bcc(lVar6,uVar7);
      }
      plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xd8);
      *plVar13 = lVar8;
      uVar7 = *(undefined8 *)puVar2;
                    /* try { // try from 02bdd22c to 02cdd237 has its CatchHandler @ 02bdd26c */
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 == 0) {
                    /* catch() { ... } // from try @ 02bdd3bc with catch @ 02bdd3c8 */
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar6,uVar7);
      }
    }
                    /* try { // try from 02bdd254 to 02cdd257 has its CatchHandler @ 02bdd294 */
                    /* try { // try from 02bdd258 to 02cdd25f has its CatchHandler @ 02bdd2ac */
    thunk_FUN_028d9024(plVar13,lVar8);
    lVar8 = *param_1;
                    /* try { // try from 02bdd260 to 02cdd263 has its CatchHandler @ 02bdd290 */
    lVar6 = *(long *)puVar3;
                    /* try { // try from 02bdd264 to 02cdd26b has its CatchHandler @ 02bdd2a4 */
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
                    /* catch() { ... } // from try @ 02bdd22c with catch @ 02bdd26c
                       try { // try from 02bdd26c to 02cdd2c3 has its CatchHandler @ 02bdce34 */
                    /* catch() { ... } // from try @ 02bdd214 with catch @ 02bdd270 */
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02bdcf4c with catch @ 02bdd274 */
                    /* catch() { ... } // from try @ 02bdcf80 with catch @ 02bdd278 */
                    /* catch() { ... } // from try @ 02bdd168 with catch @ 02bdd27c */
        if (*(long *)(piVar11 + -2) == lVar6) {
                    /* catch() { ... } // from try @ 02bdd24c with catch @ 02bdd29c */
                    /* catch() { ... } // from try @ 02bdcfa8 with catch @ 02bdd2a0 */
                    /* catch() { ... } // from try @ 02bdcefc with catch @ 02bdd2a4
                       catch() { ... } // from try @ 02bdd264 with catch @ 02bdd2a4 */
                    /* catch() { ... } // from try @ 02bdcf24 with catch @ 02bdd2a8
                       catch() { ... } // from try @ 02bdd084 with catch @ 02bdd2a8 */
          puVar9 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0xb) * 0x10 + 0x138);
          goto LAB_02bdd2ac;
        }
                    /* catch() { ... } // from try @ 02bdcf88 with catch @ 02bdd280 */
        uVar10 = uVar10 - 1;
                    /* catch() { ... } // from try @ 02bdcf5c with catch @ 02bdd284 */
        piVar11 = piVar11 + 4;
                    /* catch() { ... } // from try @ 02bdcf50 with catch @ 02bdd288 */
      } while (uVar10 != 0);
    }
                    /* catch() { ... } // from try @ 02bdcee8 with catch @ 02bdd28c */
                    /* catch() { ... } // from try @ 02bdd260 with catch @ 02bdd290 */
                    /* catch() { ... } // from try @ 02bdd254 with catch @ 02bdd294 */
    puVar9 = (undefined8 *)FUN_028afe54(param_1,lVar6,0xb);
                    /* catch() { ... } // from try @ 02bdd250 with catch @ 02bdd298 */
LAB_02bdd2ac:
                    /* catch() { ... } // from try @ 02bdcec4 with catch @ 02bdd2ac
                       catch() { ... } // from try @ 02bdd258 with catch @ 02bdd2ac */
    iVar4 = (*(code *)*puVar9)(param_1,puVar9[1]);
    lVar8 = *param_1;
    lVar6 = *(long *)puVar3;
                    /* try { // try from 02bdd2c4 to 02cdd2db has its CatchHandler @ 02bdd3b8 */
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 02bdd2dc to 02cdd3a7 has its CatchHandler @ 02bdce34 */
        if (*(long *)(piVar11 + -2) == lVar6) {
          puVar9 = (undefined8 *)(lVar8 + (long)(*piVar11 + 5) * 0x10 + 0x138);
          goto LAB_02bdd30c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(param_1,lVar6,5);
LAB_02bdd30c:
    lVar6 = (*(code *)*puVar9)(param_1,puVar9[1]);
    if (lVar6 != 0) {
      iVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                        (lVar6,0);
      if (iVar4 == iVar5) {
        return;
      }
      lVar6 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06077c38) {
            puVar9 = (undefined8 *)(lVar6 + (long)(*piVar11 + 6) * 0x10 + 0x138);
            goto LAB_02bdd398;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06077c38,6);
LAB_02bdd398:
                    /* try { // try from 02bdd3a8 to 02cdd3b7 has its CatchHandler @ 02bdd3b8 */
                    /* WARNING: Could not recover jumptable at 0x02bdd3b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar9)(param_1,puVar9[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

