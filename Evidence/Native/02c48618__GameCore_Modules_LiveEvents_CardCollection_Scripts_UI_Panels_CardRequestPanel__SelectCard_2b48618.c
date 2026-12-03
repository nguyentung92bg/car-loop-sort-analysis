/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$SelectCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SelectCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, System_String_o* cardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$SelectCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SelectCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this,
   System_String_o* cardId, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SelectCard_2b48618
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646ebc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f260);
    FUN_028c25b8(PTR_DAT_0607f268);
    FUN_028c25b8(PTR_DAT_0607f270);
    FUN_028c25b8(PTR_DAT_0607f278);
    FUN_028c25b8(PTR_DAT_0607f280);
    bRam000000000646ebc5 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  puVar6 = (undefined8 *)(param_1 + 0x60);
                    /* try { // try from 02c48694 to 02d4871b has its CatchHandler @ 02c48a40 */
  uVar4 = System_String__op_Equality_4d37bc0(*puVar6,param_2,0);
  uVar1 = 0;
  if ((uVar4 & 1) == 0) {
    uVar1 = param_2;
  }
  *puVar6 = uVar1;
  thunk_FUN_028d9024(puVar6);
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar5 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                        (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607f280),
     puVar3 = PTR_DAT_0607f268, puVar2 = PTR_DAT_0607f260, lVar5 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,lVar5,*(undefined8 *)PTR_DAT_0607f278);
    while( true ) {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar3);
      if ((uVar4 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar2);
                    /* try { // try from 02c48720 to 02d4872b has its CatchHandler @ 02c48a54 */
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__SetActionButton_2b48918
                  (param_1);
                    /* try { // try from 02c4872c to 02d48733 has its CatchHandler @ 02c48a34 */
                    /* try { // try from 02c48734 to 02d4873b has its CatchHandler @ 02c48a50 */
        return;
      }
      if (lStack_38 == 0) break;
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__UpdateUI_2b487c0
                (lStack_38,*puVar6);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c48740 to 02d48747 has its CatchHandler @ 02c48a30 */
  FUN_028c284c();
}

