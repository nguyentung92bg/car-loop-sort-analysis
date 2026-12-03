/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_ExtraStarCountFromDuplicatedCards
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_ExtraStarCountFromDuplicatedCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_ExtraStarCountFromDuplicatedCards
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_ExtraStarCountFromDuplicatedCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_ExtraStarCountFromDuplicatedCards_2b30668
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong *puVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uStack_68;
  
  if ((bRam000000000646eb04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02c306ec to 02d306f3 has its CatchHandler @ 02c30d68 */
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646eb04 = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  puVar9 = (ulong *)(param_1 + 0x88);
                    /* try { // try from 02c30704 to 02d3070f has its CatchHandler @ 02c30d64 */
  if (*(char *)puVar9 == '\0') {
    uStack_68 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_68,0,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02c30728 to 02d3072b has its CatchHandler @ 02c30e38 */
    *(undefined8 *)(param_1 + 0x88) = uStack_68;
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                      (param_1);
    puVar3 = PTR_DAT_06074248;
    puVar2 = PTR_DAT_06072888;
    if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0)) {
LAB_02c30830:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < *(int *)(lVar5 + 0x18)) {
                    /* try { // try from 02c30754 to 02d30767 has its CatchHandler @ 02c30db0 */
      iVar10 = 0;
      do {
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar10,*(undefined8 *)puVar3);
                    /* try { // try from 02c30774 to 02d30787 has its CatchHandler @ 02c30d78 */
        if ((lVar6 == 0) || (lVar7 = *(long *)(lVar6 + 0x18), lVar7 == 0)) goto LAB_02c30830;
        iVar11 = 0;
        while (iVar11 < *(int *)(lVar7 + 0x18)) {
          uVar12 = *puVar9;
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,iVar11,*(undefined8 *)puVar2);
          if (lVar7 == 0) goto LAB_02c30830;
                    /* try { // try from 02c307a4 to 02d307a7 has its CatchHandler @ 02c30d40 */
                    /* try { // try from 02c307ac to 02d307b7 has its CatchHandler @ 02c30d74 */
          iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_ExtraStarValue_2b79940
                            (lVar7,0);
          if ((uVar12 & 0xff) == 0) {
            uVar8 = 0;
          }
          else {
            uStack_68 = 0;
            System_Nullable_int____ctor_37d569c
                      (&uStack_68,iVar4 + (int)(uVar12 >> 0x20),*(undefined8 *)puVar1);
            uVar8 = uStack_68;
                    /* try { // try from 02c307cc to 02d3085f has its CatchHandler @ 02c30dcc */
          }
          *(undefined8 *)(param_1 + 0x88) = uVar8;
          lVar7 = *(long *)(lVar6 + 0x18);
          iVar11 = iVar11 + 1;
          if (lVar7 == 0) goto LAB_02c30830;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(lVar5 + 0x18));
    }
  }
  System_Nullable_int___get_Value_37d56b4(puVar9,*(undefined8 *)PTR_DAT_0606e3c0);
  return;
}

