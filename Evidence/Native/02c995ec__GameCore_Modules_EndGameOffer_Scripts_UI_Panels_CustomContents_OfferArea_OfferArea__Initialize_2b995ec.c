/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__Initialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$Initialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__Initialize_2b995ec
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
                    /* try { // try from 02c995ec to 02d99613 has its CatchHandler @ 02c99690 */
  if ((bRam000000000646eea0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080bf0);
    FUN_028c25b8(PTR_DAT_06080bf8);
                    /* try { // try from 02c99638 to 02d99643 has its CatchHandler @ 02c9967c */
    FUN_028c25b8(PTR_DAT_06080c00);
    FUN_028c25b8(PTR_DAT_06080c08);
                    /* try { // try from 02c9964c to 02d9964f has its CatchHandler @ 02c99670 */
    FUN_028c25b8(PTR_DAT_06080c10);
    FUN_028c25b8(PTR_DAT_06080890);
                    /* try { // try from 02c99660 to 02d99663 has its CatchHandler @ 02c99684 */
                    /* try { // try from 02c99664 to 02d99667 has its CatchHandler @ 02c99678 */
                    /* try { // try from 02c99668 to 02d9966b has its CatchHandler @ 02c99688 */
    FUN_028c25b8(PTR_DAT_06080c18);
                    /* try { // try from 02c9966c to 02d9966f has its CatchHandler @ 02c99674 */
                    /* catch() { ... } // from try @ 02c9964c with catch @ 02c99670
                       try { // try from 02c99670 to 02d996ab has its CatchHandler @ 02c99374 */
                    /* catch() { ... } // from try @ 02c9966c with catch @ 02c99674 */
    FUN_028c25b8(PTR_DAT_06080c20);
                    /* catch() { ... } // from try @ 02c99664 with catch @ 02c99678 */
                    /* catch() { ... } // from try @ 02c995bc with catch @ 02c9967c
                       catch() { ... } // from try @ 02c99638 with catch @ 02c9967c */
    bRam000000000646eea0 = 1;
  }
  puVar6 = PTR_DAT_06080c20;
  puVar5 = PTR_DAT_06080c18;
  puVar4 = PTR_DAT_06080c08;
  puVar3 = PTR_DAT_06080bf8;
  puVar2 = PTR_DAT_06080bf0;
  puVar1 = PTR_DAT_06080890;
                    /* catch() { ... } // from try @ 02c995cc with catch @ 02c99680 */
  uStack_80 = 0;
  uStack_78 = 0;
                    /* catch() { ... } // from try @ 02c99660 with catch @ 02c99684 */
  lStack_70 = 0;
                    /* catch() { ... } // from try @ 02c99428 with catch @ 02c99688
                       catch() { ... } // from try @ 02c99668 with catch @ 02c99688 */
                    /* catch() { ... } // from try @ 02c9946c with catch @ 02c9968c
                       catch() { ... } // from try @ 02c994e4 with catch @ 02c9968c */
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02c995ec with catch @ 02c99690 */
                    /* catch() { ... } // from try @ 02c99490 with catch @ 02c99694 */
                    /* catch() { ... } // from try @ 02c99548 with catch @ 02c99698 */
                    /* try { // try from 02c996ac to 02d996af has its CatchHandler @ 02c996dc */
                    /* try { // try from 02c996b0 to 02d996fb has its CatchHandler @ 02c99374 */
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_98,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06080c10);
                    /* catch() { ... } // from try @ 02c996ac with catch @ 02c996dc */
  uStack_78 = uStack_90;
  uStack_80 = uStack_98;
  lStack_70 = lStack_88;
  while( true ) {
    uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_80,*(undefined8 *)puVar3);
    if ((uVar7 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)puVar2);
      _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__SetDescriptionText_2b99898
                (param_1,1);
      return;
    }
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02c996fc to 02d99707 has its CatchHandler @ 02c99708 */
    System_Object___ctor_4ef61b4(lVar8,0);
                    /* catch() { ... } // from try @ 02c996fc with catch @ 02c99708 */
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar11 = (long *)(lVar8 + 0x10);
    *plVar11 = lStack_70;
    thunk_FUN_028d9024(plVar11);
    lVar9 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__get_SelectedOffer_2b99504
                      ();
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *(long *)(lVar9 + 0x18);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar10,lVar8,*(undefined8 *)puVar5,0);
    if (lVar9 == 0) break;
    lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar9,uVar10,*(undefined8 *)puVar4);
    if (*plVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = UnityEngine_Component__get_gameObject_58657f8(*plVar11,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_GameObject__SetActive_5868b78(lVar9,lVar8 != 0,0);
    if (lVar8 != 0) {
      plVar11 = (long *)*plVar11;
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plVar11 + 0x178))(plVar11,lVar8,*(undefined8 *)(*plVar11 + 0x180));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

