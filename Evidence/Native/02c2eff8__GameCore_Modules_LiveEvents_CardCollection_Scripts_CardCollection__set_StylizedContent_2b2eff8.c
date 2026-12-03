/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$set_StylizedContent
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__set_StylizedContent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, _GameCore_Modules_LiveEvents_Scripts_StylizedContents_Content_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$set_StylizedContent
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__set_StylizedContent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_StylizedContents_Content_o* value, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__set_StylizedContent_2b2eff8
               (long *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
                    /* try { // try from 02c2effc to 02d2f007 has its CatchHandler @ 02c2f1dc */
                    /* try { // try from 02c2f008 to 02d2f013 has its CatchHandler @ 02c2f234 */
  if ((bRam000000000646eaf7 & 1) == 0) {
                    /* try { // try from 02c2f018 to 02d2f01f has its CatchHandler @ 02c2f1d8 */
    FUN_028c25b8(PTR_DAT_060727c0);
                    /* try { // try from 02c2f024 to 02d2f02f has its CatchHandler @ 02c2f1d4 */
    FUN_028c25b8(PTR_DAT_0607e748);
                    /* try { // try from 02c2f034 to 02d2f03f has its CatchHandler @ 02c2f23c */
    FUN_028c25b8(PTR_DAT_0607e750);
                    /* try { // try from 02c2f040 to 02d2f0db has its CatchHandler @ 02c2eb30 */
    FUN_028c25b8(PTR_DAT_0607e758);
    FUN_028c25b8(PTR_DAT_0607e760);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eaf7 = 1;
  }
  puVar3 = PTR_DAT_0606d8f8;
  plVar8 = param_1 + 9;
  *plVar8 = param_2;
  thunk_FUN_028d9024(plVar8,param_2);
  plVar8 = (long *)*plVar8;
  if (plVar8 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607e750 + 0x130);
    if (bVar2 <= *(byte *)(*plVar8 + 0x130)) {
                    /* try { // try from 02c2f0dc to 02d2f0e3 has its CatchHandler @ 02c2f1cc */
      if (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_0607e750)
      {
        plVar8 = (long *)0x0;
      }
      goto LAB_02c2f0e0;
    }
  }
  plVar8 = (long *)0x0;
LAB_02c2f0e0:
  plVar9 = param_1 + 8;
  *plVar9 = (long)plVar8;
  thunk_FUN_028d9024(plVar9);
                    /* try { // try from 02c2f0f4 to 02d2f0ff has its CatchHandler @ 02c2f1c8 */
  lVar10 = *plVar9;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02c2f100 to 02d2f147 has its CatchHandler @ 02c2eb30 */
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
  if ((uVar4 & 1) != 0) {
    lVar10 = *plVar9;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c2ee3c with catch @ 02c2f218 */
      FUN_028c284c();
    }
    lVar5 = *(long *)(lVar10 + 0x40);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      if (0 < iVar1) {
        iVar7 = 0;
        if ((param_1[4] == 0) || (iVar7 = *(int *)(param_1[4] + 0x50), -1 < iVar7)) {
                    /* try { // try from 02c2f148 to 02d2f153 has its CatchHandler @ 02c2f1d0 */
          if (iVar1 <= iVar7) {
            iVar7 = iVar1 + -1;
          }
        }
        else {
          iVar7 = 0;
        }
        uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar7,*(undefined8 *)PTR_DAT_0607e760);
        *(undefined8 *)(lVar10 + 0x20) = uVar6;
                    /* try { // try from 02c2f168 to 02d2f16f has its CatchHandler @ 02c2f1a8 */
        thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20),uVar6);
      }
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetInfoFields_2b2f21c
              (param_1);
                    /* try { // try from 02c2f180 to 02d2f18b has its CatchHandler @ 02c2f1a4 */
    uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    puVar3 = PTR_DAT_06070fe0;
                    /* try { // try from 02c2f190 to 02d2f193 has its CatchHandler @ 02c2f228 */
                    /* try { // try from 02c2f194 to 02d2f197 has its CatchHandler @ 02c2f224 */
                    /* try { // try from 02c2f198 to 02d2f19b has its CatchHandler @ 02c2f21c */
                    /* try { // try from 02c2f19c to 02d2f19f has its CatchHandler @ 02c2f234 */
                    /* try { // try from 02c2f1a0 to 02d2f1a3 has its CatchHandler @ 02c2f22c */
    if ((((uVar4 & 1) != 0) && (param_1[4] != 0)) && (*(char *)(param_1[4] + 0x80) != '\0')) {
                    /* catch() { ... } // from try @ 02c2f180 with catch @ 02c2f1a4
                       try { // try from 02c2f1a4 to 02d2f253 has its CatchHandler @ 02c2eb30 */
                    /* catch() { ... } // from try @ 02c2f168 with catch @ 02c2f1a8 */
                    /* catch() { ... } // from try @ 02c2ed20 with catch @ 02c2f1ac */
      lVar10 = *(long *)PTR_DAT_06070fe0;
                    /* catch() { ... } // from try @ 02c2ecf8 with catch @ 02c2f1b0 */
                    /* catch() { ... } // from try @ 02c2ed44 with catch @ 02c2f1b4 */
      if (*(int *)(lVar10 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c2ed24 with catch @ 02c2f1b8 */
        FUN_028c272c();
                    /* catch() { ... } // from try @ 02c2ed00 with catch @ 02c2f1bc */
        lVar10 = *(long *)puVar3;
      }
                    /* catch() { ... } // from try @ 02c2ef4c with catch @ 02c2f1c0 */
                    /* catch() { ... } // from try @ 02c2ee6c with catch @ 02c2f1c4 */
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x70);
                    /* catch() { ... } // from try @ 02c2f0f4 with catch @ 02c2f1c8 */
      if (lVar10 != 0) {
                    /* catch() { ... } // from try @ 02c2f0dc with catch @ 02c2f1cc */
                    /* catch() { ... } // from try @ 02c2ed64 with catch @ 02c2f1d0
                       catch() { ... } // from try @ 02c2f148 with catch @ 02c2f1d0 */
                    /* catch() { ... } // from try @ 02c2f024 with catch @ 02c2f1d4 */
                    /* catch() { ... } // from try @ 02c2f018 with catch @ 02c2f1d8 */
                    /* catch() { ... } // from try @ 02c2effc with catch @ 02c2f1dc */
                    /* catch() { ... } // from try @ 02c2efb4 with catch @ 02c2f1e0 */
        (**(code **)(lVar10 + 0x18))
                  (*(undefined8 *)(lVar10 + 0x40),10,1,*(undefined8 *)(lVar10 + 0x28));
      }
    }
  }
                    /* catch() { ... } // from try @ 02c2efa8 with catch @ 02c2f1e4 */
                    /* catch() { ... } // from try @ 02c2ef98 with catch @ 02c2f1e8 */
                    /* catch() { ... } // from try @ 02c2ef78 with catch @ 02c2f1ec */
                    /* catch() { ... } // from try @ 02c2ef30 with catch @ 02c2f1f0 */
  if ((param_1[5] != 0) &&
     (lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section_2b2f7b8
                         (), lVar10 != 0)) {
    if (*(char *)(lVar10 + 0x41) != '\0') {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Refresh_2b3e264
                (lVar10,0);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xfffffffffffffff8,0);
    }
    return;
  }
                    /* catch() { ... } // from try @ 02c2eeb8 with catch @ 02c2f208 */
                    /* catch() { ... } // from try @ 02c2eeac with catch @ 02c2f20c */
                    /* catch() { ... } // from try @ 02c2ee84 with catch @ 02c2f210 */
                    /* catch() { ... } // from try @ 02c2ee70 with catch @ 02c2f214 */
  return;
}

