/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$get_VisibleTokenCount
int32_t _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_VisibleTokenCount (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$get_VisibleTokenCount
   int32_t _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_VisibleTokenCount
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__get_VisibleTokenCount_2af5d5c
              (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_06072988;
                    /* try { // try from 02bf5d60 to 02cf5d7b has its CatchHandler @ 02bf5e30 */
  if ((bRam000000000646e8f0 & 1) == 0) {
                    /* try { // try from 02bf5d7c to 02cf5daf has its CatchHandler @ 02bf55fc */
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646e8f0 = 1;
  }
  lVar7 = *param_1;
  lVar6 = *(long *)puVar1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
                    /* try { // try from 02bf5db0 to 02cf5db7 has its CatchHandler @ 02bf5e98 */
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
                    /* try { // try from 02bf5db8 to 02cf5dbb has its CatchHandler @ 02bf5e88 */
                    /* try { // try from 02bf5dbc to 02cf5dbf has its CatchHandler @ 02bf5ea4 */
      if (*(long *)(piVar9 + -2) == lVar6) {
                    /* try { // try from 02bf5ddc to 02cf5ddf has its CatchHandler @ 02bf5e18 */
                    /* try { // try from 02bf5de0 to 02cf5de3 has its CatchHandler @ 02bf5e2c */
                    /* try { // try from 02bf5de4 to 02cf5de7 has its CatchHandler @ 02bf5e14 */
                    /* try { // try from 02bf5de8 to 02cf5deb has its CatchHandler @ 02bf5e28 */
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_02bf5dec;
      }
                    /* try { // try from 02bf5dc0 to 02cf5dc3 has its CatchHandler @ 02bf5f30 */
      uVar8 = uVar8 - 1;
                    /* try { // try from 02bf5dc4 to 02cf5dc7 has its CatchHandler @ 02bf5e7c */
      piVar9 = piVar9 + 4;
                    /* try { // try from 02bf5dc8 to 02cf5dcb has its CatchHandler @ 02bf5ea0 */
    } while (uVar8 != 0);
  }
                    /* try { // try from 02bf5dcc to 02cf5dcf has its CatchHandler @ 02bf5e70 */
                    /* try { // try from 02bf5dd0 to 02cf5dd3 has its CatchHandler @ 02bf5e44 */
                    /* try { // try from 02bf5dd4 to 02cf5dd7 has its CatchHandler @ 02bf5e38 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar6,1);
                    /* try { // try from 02bf5dd8 to 02cf5ddb has its CatchHandler @ 02bf5e5c */
LAB_02bf5dec:
                    /* try { // try from 02bf5dec to 02cf5def has its CatchHandler @ 02bf5e24 */
                    /* try { // try from 02bf5df0 to 02cf5df3 has its CatchHandler @ 02bf5e1c */
                    /* try { // try from 02bf5df4 to 02cf5df7 has its CatchHandler @ 02bf5e08 */
  iVar2 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 02bf5bfc with catch @ 02bf5df8
                       try { // try from 02bf5df8 to 02cf5ec3 has its CatchHandler @ 02bf55fc */
  lVar7 = *param_1;
                    /* catch() { ... } // from try @ 02bf5ce4 with catch @ 02bf5dfc */
  lVar6 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02bf5c08 with catch @ 02bf5e00 */
                    /* catch() { ... } // from try @ 02bf5b80 with catch @ 02bf5e04 */
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch() { ... } // from try @ 02bf5d00 with catch @ 02bf5e08
                       catch() { ... } // from try @ 02bf5df4 with catch @ 02bf5e08 */
  if (uVar8 != 0) {
                    /* catch() { ... } // from try @ 02bf5cbc with catch @ 02bf5e0c */
                    /* catch() { ... } // from try @ 02bf5b0c with catch @ 02bf5e10 */
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02bf5b98 with catch @ 02bf5e14
                       catch() { ... } // from try @ 02bf5de4 with catch @ 02bf5e14 */
                    /* catch() { ... } // from try @ 02bf5b38 with catch @ 02bf5e18
                       catch() { ... } // from try @ 02bf5ddc with catch @ 02bf5e18 */
                    /* catch() { ... } // from try @ 02bf5cd8 with catch @ 02bf5e1c
                       catch() { ... } // from try @ 02bf5df0 with catch @ 02bf5e1c */
      if (*(long *)(piVar9 + -2) == lVar6) {
                    /* catch() { ... } // from try @ 02bf58a8 with catch @ 02bf5e3c */
                    /* catch() { ... } // from try @ 02bf57a8 with catch @ 02bf5e40 */
                    /* catch() { ... } // from try @ 02bf5aec with catch @ 02bf5e44
                       catch() { ... } // from try @ 02bf5dd0 with catch @ 02bf5e44 */
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bf5e48;
      }
                    /* catch() { ... } // from try @ 02bf5c28 with catch @ 02bf5e20 */
      uVar8 = uVar8 - 1;
                    /* catch() { ... } // from try @ 02bf5bd8 with catch @ 02bf5e24
                       catch() { ... } // from try @ 02bf5dec with catch @ 02bf5e24 */
      piVar9 = piVar9 + 4;
                    /* catch() { ... } // from try @ 02bf5bd0 with catch @ 02bf5e28
                       catch() { ... } // from try @ 02bf5de8 with catch @ 02bf5e28 */
    } while (uVar8 != 0);
  }
                    /* catch() { ... } // from try @ 02bf5b78 with catch @ 02bf5e2c
                       catch() { ... } // from try @ 02bf5de0 with catch @ 02bf5e2c */
                    /* catch() { ... } // from try @ 02bf5d60 with catch @ 02bf5e30 */
                    /* catch() { ... } // from try @ 02bf5abc with catch @ 02bf5e34 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar6,0);
                    /* catch() { ... } // from try @ 02bf5c5c with catch @ 02bf5e38
                       catch() { ... } // from try @ 02bf5dd4 with catch @ 02bf5e38 */
LAB_02bf5e48:
                    /* catch() { ... } // from try @ 02bf5a0c with catch @ 02bf5e48 */
                    /* catch() { ... } // from try @ 02bf59f4 with catch @ 02bf5e4c */
  plVar5 = (long *)(*(code *)*puVar4)(param_1,puVar4[1]);
  puVar1 = PTR_DAT_06072490;
  if (plVar5 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02bf5c9c with catch @ 02bf5e5c
                       catch() { ... } // from try @ 02bf5dd8 with catch @ 02bf5e5c */
                    /* catch() { ... } // from try @ 02bf57f8 with catch @ 02bf5e60 */
                    /* catch() { ... } // from try @ 02bf5ac4 with catch @ 02bf5e64 */
                    /* catch() { ... } // from try @ 02bf5958 with catch @ 02bf5e68 */
    auVar10 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
                    /* catch() { ... } // from try @ 02bf5904 with catch @ 02bf5e6c */
                    /* catch() { ... } // from try @ 02bf5dcc with catch @ 02bf5e70 */
                    /* catch() { ... } // from try @ 02bf58f8 with catch @ 02bf5e74 */
                    /* catch() { ... } // from try @ 02bf588c with catch @ 02bf5e78 */
                    /* catch() { ... } // from try @ 02bf5dc4 with catch @ 02bf5e7c */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02bf5880 with catch @ 02bf5e80 */
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02bf57f0 with catch @ 02bf5e84 */
                    /* catch() { ... } // from try @ 02bf5db8 with catch @ 02bf5e88 */
                    /* catch() { ... } // from try @ 02bf57c0 with catch @ 02bf5e8c */
                    /* catch() { ... } // from try @ 02bf57ac with catch @ 02bf5e90 */
                    /* catch() { ... } // from try @ 02bf5930 with catch @ 02bf5e94 */
    iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
                      (auVar10._0_8_,auVar10._8_8_,0,0);
                    /* catch() { ... } // from try @ 02bf5a70 with catch @ 02bf5e98
                       catch() { ... } // from try @ 02bf5db0 with catch @ 02bf5e98 */
                    /* catch() { ... } // from try @ 02bf576c with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5830 with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5b28 with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5c4c with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5cd4 with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5cfc with catch @ 02bf5e9c
                       catch() { ... } // from try @ 02bf5d44 with catch @ 02bf5e9c */
                    /* catch() { ... } // from try @ 02bf58b8 with catch @ 02bf5ea0
                       catch() { ... } // from try @ 02bf5dc8 with catch @ 02bf5ea0 */
                    /* catch() { ... } // from try @ 02bf5840 with catch @ 02bf5ea4
                       catch() { ... } // from try @ 02bf5dbc with catch @ 02bf5ea4 */
    return iVar2 - iVar3;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bf5988 with catch @ 02bf5ea8
                       catch() { ... } // from try @ 02bf5a48 with catch @ 02bf5ea8 */
  FUN_028c284c();
}

