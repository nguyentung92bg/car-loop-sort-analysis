/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetUnlockedStageCount
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetUnlockedStageCount (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetUnlockedStageCount
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetUnlockedStageCount
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t score, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetUnlockedStageCount_2a5816c
              (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  long *plVar12;
  undefined8 uStack_58;
  
  if ((bRam000000000646e3f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02b581b4 to 02c581b7 has its CatchHandler @ 02b581d0 */
    bRam000000000646e3f7 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b580e8 with catch @ 02b581b8
                       try { // try from 02b581b8 to 02c581ef has its CatchHandler @ 02b57ecc */
  puVar3 = PTR_DAT_06074a58;
  puVar2 = PTR_DAT_06074a48;
  puVar1 = PTR_DAT_0606d978;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b57ff0 with catch @ 02b581bc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b57fd8 with catch @ 02b581c0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b580d4 with catch @ 02b581c4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b57fb4 with catch @ 02b581c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b57f40 with catch @ 02b581cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b581b4 with catch @ 02b581d0
                        */
  iVar11 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b57f78 with catch @ 02b581d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b58044 with catch @ 02b581d8
                        */
  while( true ) {
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(puVar2);
      bRam000000000646e3ae = 1;
    }
                    /* try { // try from 02b581f0 to 02c58207 has its CatchHandler @ 02b582f0 */
    plVar12 = *(long **)(param_1 + 0x20);
    if (plVar12 == (long *)0x0) break;
    lVar8 = *plVar12;
    lVar7 = *(long *)puVar3;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02b58208 to 02c582df has its CatchHandler @ 02b57ecc */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_02b58248;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar7,3);
LAB_02b58248:
    iVar5 = (*(code *)*puVar6)(plVar12,puVar6[1]);
    if (iVar5 <= iVar11) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b582f4 with catch @ 02b58300
                        */
      return iVar11;
    }
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(puVar2);
      bRam000000000646e3ae = 1;
    }
    plVar12 = *(long **)(param_1 + 0x20);
    uStack_58 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_58,param_2,*(undefined8 *)puVar1);
    uVar4 = uStack_58;
    if (plVar12 == (long *)0x0) break;
    lVar8 = *plVar12;
    lVar7 = *(long *)puVar3;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 8) * 0x10 + 0x138);
          goto LAB_02b582e0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar7,8);
LAB_02b582e0:
                    /* try { // try from 02b582e0 to 02c582ef has its CatchHandler @ 02b582f0 */
                    /* catch() { ... } // from try @ 02b581f0 with catch @ 02b582f0
                       catch() { ... } // from try @ 02b582e0 with catch @ 02b582f0 */
    uVar9 = (*(code *)*puVar6)(plVar12,iVar11,uVar4,puVar6[1]);
                    /* try { // try from 02b582f4 to 02c582f7 has its CatchHandler @ 02b58300 */
    if ((uVar9 & 1) == 0) {
      return iVar11;
    }
                    /* try { // try from 02b582f8 to 02c58303 has its CatchHandler @ 02b57ecc */
    iVar11 = iVar11 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

