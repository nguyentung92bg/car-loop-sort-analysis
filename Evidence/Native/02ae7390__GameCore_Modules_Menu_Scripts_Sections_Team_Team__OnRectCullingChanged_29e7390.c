/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnRectCullingChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnRectCullingChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnRectCullingChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnRectCullingChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool visible, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnRectCullingChanged_29e7390
               (long *param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
                    /* try { // try from 02ae73ac to 02be73af has its CatchHandler @ 02ae7658 */
  if ((bRam000000000646e034 & 1) == 0) {
                    /* try { // try from 02ae73b4 to 02be73bf has its CatchHandler @ 02ae765c */
    FUN_028c25b8(PTR_DAT_060788c8);
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02ae73d4 to 02be7487 has its CatchHandler @ 02ae7678 */
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06078a98);
    bRam000000000646e034 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if ((param_2 & 1) == 0) {
    if (*(char *)((long)param_1 + 0x41) != '\0') {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
      if ((lVar3 == 0) ||
         (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
         puVar1 = PTR_DAT_060788c8, lVar3 == 0)) goto LAB_02ae766c;
      plVar6 = (long *)(lVar3 + 0x28);
      lVar3 = *plVar6;
                    /* try { // try from 02ae7498 to 02be751f has its CatchHandler @ 02ae7680 */
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
      System_Action_object____ctor_3688f8c(uVar4,param_1,*(undefined8 *)PTR_DAT_06078a98,0);
      lVar3 = System_Delegate__Remove_4ef969c(lVar3,uVar4,0);
      if (lVar3 == 0) {
        lVar5 = 0;
        *plVar6 = 0;
      }
      else {
        uVar4 = *(undefined8 *)puVar1;
        lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
        if (lVar5 == 0) goto LAB_02ae75fc;
        *plVar6 = lVar5;
        uVar4 = *(undefined8 *)puVar1;
        lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
        if (lVar5 == 0) goto LAB_02ae75fc;
      }
      thunk_FUN_028d9024(plVar6,lVar5);
    }
                    /* try { // try from 02ae7618 to 02be761f has its CatchHandler @ 02ae7654 */
    *(undefined2 *)((long)param_1 + 0x41) = 0;
    puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ae7630 to 02be763b has its CatchHandler @ 02ae7650 */
    if ((bRam000000000646dfcf & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam000000000646dfcf = 1;
    }
    lVar3 = param_1[7];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    if ((param_1[7] != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1[7],0), lVar3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
                    (param_1);
  if ((uVar2 & 1) != 0) {
    return;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Section__SetActiveParentPanel_29db9b8(param_1,1);
  puVar1 = PTR_DAT_060727c8;
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                    /* try { // try from 02ae752c to 02be752f has its CatchHandler @ 02ae7684 */
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02ae7548 to 02be754f has its CatchHandler @ 02ae7690 */
      cRam000000000646e0a3 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
       puVar1 = PTR_DAT_060788c8, lVar3 == 0)) {
LAB_02ae766c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ae72c4 with catch @ 02ae766c */
      FUN_028c284c();
    }
                    /* try { // try from 02ae758c to 02be75bb has its CatchHandler @ 02ae7688 */
    plVar6 = (long *)(lVar3 + 0x28);
    lVar3 = *plVar6;
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
    System_Action_object____ctor_3688f8c(uVar4,param_1,*(undefined8 *)PTR_DAT_06078a98,0);
                    /* try { // try from 02ae75bc to 02be7617 has its CatchHandler @ 02ae7214 */
    lVar3 = System_Delegate__Combine_4ef94a4(lVar3,uVar4,0);
    if (lVar3 == 0) {
      lVar5 = 0;
      *plVar6 = 0;
    }
    else {
      uVar4 = *(undefined8 *)puVar1;
      lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
      if (lVar5 == 0) {
LAB_02ae75fc:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,uVar4);
      }
      *plVar6 = lVar5;
      uVar4 = *(undefined8 *)puVar1;
      lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
      if (lVar5 == 0) goto LAB_02ae75fc;
    }
                    /* try { // try from 02ae7640 to 02be7643 has its CatchHandler @ 02ae7690 */
                    /* try { // try from 02ae7644 to 02be7647 has its CatchHandler @ 02ae7674 */
    thunk_FUN_028d9024(plVar6,lVar5);
  }
                    /* try { // try from 02ae7648 to 02be764b has its CatchHandler @ 02ae768c */
                    /* try { // try from 02ae764c to 02be764f has its CatchHandler @ 02ae7664 */
  *(undefined1 *)((long)param_1 + 0x41) = 1;
                    /* catch() { ... } // from try @ 02ae7630 with catch @ 02ae7650
                       try { // try from 02ae7650 to 02be76a7 has its CatchHandler @ 02ae7214 */
                    /* catch() { ... } // from try @ 02ae7618 with catch @ 02ae7654 */
                    /* catch() { ... } // from try @ 02ae73ac with catch @ 02ae7658 */
                    /* catch() { ... } // from try @ 02ae73b4 with catch @ 02ae765c */
                    /* catch() { ... } // from try @ 02ae738c with catch @ 02ae7660 */
                    /* catch() { ... } // from try @ 02ae7380 with catch @ 02ae7664
                       catch() { ... } // from try @ 02ae764c with catch @ 02ae7664 */
                    /* WARNING: Could not recover jumptable at 0x02ae7668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02ae736c with catch @ 02ae7668 */
  (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
  return;
}

