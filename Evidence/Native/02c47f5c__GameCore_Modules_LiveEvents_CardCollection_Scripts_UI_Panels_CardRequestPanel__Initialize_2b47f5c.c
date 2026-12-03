/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__Initialize_2b47f5c
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646ebc2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f1e8);
    FUN_028c25b8(PTR_DAT_0607f1f0);
    FUN_028c25b8(PTR_DAT_0607f1f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ebc2 = 1;
  }
                    /* try { // try from 02c47fb4 to 02d47fbb has its CatchHandler @ 02c480e8 */
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar3 = PTR_DAT_0607f1f8;
  puVar2 = PTR_DAT_060713b0;
                    /* try { // try from 02c47fcc to 02d47fd7 has its CatchHandler @ 02c480e4 */
  if (param_1[6] != 0) {
    lVar9 = *(long *)(param_1[6] + 0x100);
                    /* try { // try from 02c47fec to 02d47ff3 has its CatchHandler @ 02c480dc */
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02c48004 to 02d4800f has its CatchHandler @ 02c480d8 */
    if (lVar9 != 0) {
                    /* try { // try from 02c48014 to 02d48017 has its CatchHandler @ 02c48218 */
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
      puVar3 = PTR_DAT_0607f1e8;
                    /* try { // try from 02c48018 to 02d4801b has its CatchHandler @ 02c48208 */
                    /* try { // try from 02c4801c to 02d4801f has its CatchHandler @ 02c481e8 */
      if (param_1[7] != 0) {
                    /* try { // try from 02c48020 to 02d48023 has its CatchHandler @ 02c481b0 */
                    /* try { // try from 02c48024 to 02d48027 has its CatchHandler @ 02c481ac */
                    /* try { // try from 02c48028 to 02d4802b has its CatchHandler @ 02c48180 */
        lVar9 = *(long *)(param_1[7] + 0x100);
                    /* try { // try from 02c4802c to 02d48033 has its CatchHandler @ 02c481e4 */
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c48034 to 02d48037 has its CatchHandler @ 02c4817c */
                    /* try { // try from 02c48038 to 02d4803b has its CatchHandler @ 02c481c4 */
                    /* try { // try from 02c4803c to 02d4803f has its CatchHandler @ 02c481e0 */
                    /* try { // try from 02c48040 to 02d48043 has its CatchHandler @ 02c481c0 */
                    /* try { // try from 02c48044 to 02d48047 has its CatchHandler @ 02c481bc */
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02c48048 to 02d4804b has its CatchHandler @ 02c481fc */
        if (lVar9 != 0) {
                    /* try { // try from 02c4804c to 02d4804f has its CatchHandler @ 02c4814c */
                    /* try { // try from 02c48050 to 02d48057 has its CatchHandler @ 02c481d8 */
                    /* try { // try from 02c48058 to 02d4805f has its CatchHandler @ 02c481d4 */
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
          puVar3 = PTR_DAT_0607f1f0;
                    /* try { // try from 02c48060 to 02d48067 has its CatchHandler @ 02c481d0 */
          if (param_1[0xb] != 0) {
                    /* try { // try from 02c48068 to 02d4806b has its CatchHandler @ 02c48144 */
                    /* try { // try from 02c4806c to 02d48073 has its CatchHandler @ 02c481cc */
            lVar9 = *(long *)(param_1[0xb] + 0x100);
                    /* try { // try from 02c48074 to 02d4807b has its CatchHandler @ 02c481c8 */
            uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c4807c to 02d4807f has its CatchHandler @ 02c48140 */
                    /* try { // try from 02c48080 to 02d48083 has its CatchHandler @ 02c481dc */
                    /* try { // try from 02c48084 to 02d4808b has its CatchHandler @ 02c481b8 */
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02c4808c to 02d4808f has its CatchHandler @ 02c4812c */
            if (lVar9 != 0) {
              uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
                bRam000000000648113c = 1;
              }
              lVar5 = *(long *)(lVar9 + 0x18);
              if (lVar5 != 0) {
                lVar6 = *(long *)(lVar5 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar4;
                    thunk_FUN_028d9024(puVar7,uVar4);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar9 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c480ac to 02d480b3 has its CatchHandler @ 02c4819c */
  FUN_028c284c();
}

