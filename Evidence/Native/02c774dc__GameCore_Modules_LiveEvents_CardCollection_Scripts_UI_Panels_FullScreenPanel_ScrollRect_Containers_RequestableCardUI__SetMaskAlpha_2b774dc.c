/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetMaskAlpha
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMaskAlpha (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, float alpha, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$SetMaskAlpha
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMaskAlpha
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, float alpha, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMaskAlpha_2b774dc
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02c774f0 to 02d77503 has its CatchHandler @ 02c77900 */
  if ((bRam000000000646ed56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f300);
                    /* try { // try from 02c77520 to 02d77527 has its CatchHandler @ 02c778cc */
    FUN_028c25b8(PTR_DAT_0607f308);
    FUN_028c25b8(PTR_DAT_0607f310);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c77544 to 02d77547 has its CatchHandler @ 02c778a8 */
    FUN_028c25b8(PTR_DAT_0607f320);
                    /* try { // try from 02c7754c to 02d77557 has its CatchHandler @ 02c778c8 */
    bRam000000000646ed56 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  uVar7 = *(undefined8 *)(param_2 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c7756c to 02d7761f has its CatchHandler @ 02c778f8 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554(param_1,uVar7,0);
  lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout_2b76c78
                    (param_2);
  puVar3 = PTR_DAT_0607f308;
  puVar2 = PTR_DAT_0607f300;
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,*(long *)(lVar4 + 0x18),*(undefined8 *)PTR_DAT_0607f320);
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_50,*(undefined8 *)puVar3);
      lVar4 = lStack_40;
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)puVar2);
                    /* try { // try from 02c77630 to 02d776b7 has its CatchHandler @ 02c778e8 */
        return;
      }
      if (lStack_40 == 0) break;
      lVar6 = UnityEngine_Component__get_gameObject_58657f8(lStack_40,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar6,0);
      if ((uVar5 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554(param_1,lVar4,0);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

