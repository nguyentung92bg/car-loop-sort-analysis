/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsGrandCollection
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsGrandCollection
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
               (undefined8 param_1)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
                    /* try { // try from 02c305a4 to 02d305a7 has its CatchHandler @ 02c30d44 */
                    /* try { // try from 02c305a8 to 02d305b3 has its CatchHandler @ 02c30d80 */
  if ((bRam000000000646eb03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02c305c0 to 02d305c7 has its CatchHandler @ 02c30d7c */
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646eb03 = 1;
  }
                    /* try { // try from 02c305cc to 02d305d3 has its CatchHandler @ 02c30d50 */
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  bVar1 = false;
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02c305ec to 02d305f3 has its CatchHandler @ 02c30dd4 */
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02c30634;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
                    /* try { // try from 02c30610 to 02d30613 has its CatchHandler @ 02c30d70 */
      } while (uVar5 != 0);
    }
                    /* try { // try from 02c30618 to 02d30623 has its CatchHandler @ 02c30dd0 */
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,2);
LAB_02c30634:
                    /* try { // try from 02c30638 to 02d306cb has its CatchHandler @ 02c30e0c */
    (*(code *)*puVar3)(plVar2,puVar3[1]);
    bVar1 = 0 < extraout_var;
  }
  return bVar1;
}

