/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$Awake
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Awake (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$Awake
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Awake
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Awake_29dfe58
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  
  if ((bRam000000000646dff9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060787e0);
    FUN_028c25b8(PTR_DAT_060787e8);
    FUN_028c25b8(PTR_DAT_060787f0);
                    /* try { // try from 02adfea8 to 02bdfecf has its CatchHandler @ 02ae00bc */
    FUN_028c25b8(PTR_DAT_060787f8);
    bRam000000000646dff9 = 1;
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar7 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar7 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
                    /* try { // try from 02adfee0 to 02bdfee3 has its CatchHandler @ 02ae00b8 */
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x100), lVar7 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
                    /* try { // try from 02adfeec to 02bdfef3 has its CatchHandler @ 02ae00a4 */
      if ((*(long *)(param_1 + 0x88) != 0) &&
         (lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x100), lVar7 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
        puVar6 = PTR_DAT_060787f8;
        puVar5 = PTR_DAT_060787f0;
        puVar4 = PTR_DAT_060787e8;
        puVar3 = PTR_DAT_060787e0;
        puVar2 = PTR_DAT_0606e0d8;
                    /* try { // try from 02adff08 to 02bdff0f has its CatchHandler @ 02adffa8 */
        if ((*(long *)(param_1 + 0x90) != 0) &&
           (lVar7 = *(long *)(*(long *)(param_1 + 0x90) + 0x100), lVar7 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
          uVar13 = *(undefined8 *)(param_1 + 0x78);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02adff50 to 02bdff57 has its CatchHandler @ 02adffa4 */
                    /* try { // try from 02adff5c to 02bdff67 has its CatchHandler @ 02adff9c */
          System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar5,0);
          _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener_29e0018
                    (param_1,uVar13,uVar8);
                    /* try { // try from 02adff78 to 02bdff7f has its CatchHandler @ 02ae00a8 */
          uVar13 = *(undefined8 *)(param_1 + 0x80);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02adff94 to 02bdff97 has its CatchHandler @ 02adffa0 */
                    /* try { // try from 02adff98 to 02bdffb7 has its CatchHandler @ 02adfbc8 */
                    /* catch() { ... } // from try @ 02adff5c with catch @ 02adff9c */
                    /* catch() { ... } // from try @ 02adff94 with catch @ 02adffa0 */
          _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener_29e0018
                    (param_1,uVar13,uVar8);
                    /* catch() { ... } // from try @ 02adff50 with catch @ 02adffa4 */
                    /* catch() { ... } // from try @ 02adff08 with catch @ 02adffa8 */
          uVar13 = *(undefined8 *)(param_1 + 0x88);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02adffb8 to 02bdffbb has its CatchHandler @ 02ae0094 */
                    /* try { // try from 02adffbc to 02be0057 has its CatchHandler @ 02adfbc8 */
          System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar4,0);
          _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener_29e0018
                    (param_1,uVar13,uVar8);
          lVar7 = *(long *)(param_1 + 0x90);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
          puVar2 = PTR_DAT_06078800;
          if ((bRam000000000646dffc & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06078808);
            FUN_028c25b8(PTR_DAT_06078800);
            FUN_028c25b8(PTR_DAT_060713b0);
            bRam000000000646dffc = 1;
          }
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Object___ctor_4ef61b4(lVar9,0);
          if (lVar9 != 0) {
            *(long *)(lVar9 + 0x10) = param_1;
            thunk_FUN_028d9024((long *)(lVar9 + 0x10),param_1);
            *(undefined8 *)(lVar9 + 0x18) = uVar8;
            thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x18),uVar8);
            puVar2 = PTR_DAT_06078808;
            if (lVar7 != 0) {
              lVar7 = *(long *)(lVar7 + 0x100);
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
              UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,lVar9,*(undefined8 *)puVar2,0);
              if (lVar7 != 0) {
                uVar8 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar8,uVar8,0);
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if ((bRam000000000648113c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_060e05e0,uVar8,0);
                  bRam000000000648113c = 1;
                }
                lVar9 = *(long *)(lVar7 + 0x18);
                if (lVar9 != 0) {
                  lVar10 = *(long *)(lVar9 + 0x10);
                  lVar12 = *(long *)PTR_DAT_060e05e0;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar1 = *(uint *)(lVar9 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                      puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar11 = uVar8;
                      thunk_FUN_028d9024(puVar11,uVar8);
                    }
                    else {
                      System_Collections_Generic_List_object___AddWithResize_35b37f0
                                (lVar9,uVar8,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                    *(undefined1 *)(lVar7 + 0x28) = 1;
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

