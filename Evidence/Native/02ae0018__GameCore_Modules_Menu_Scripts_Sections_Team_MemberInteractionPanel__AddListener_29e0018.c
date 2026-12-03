/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$AddListener
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, _GameCore_Scripts_UI_CustomElements_CustomButton_o* button, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$AddListener
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this,
   _GameCore_Scripts_UI_CustomElements_CustomButton_o* button, System_Action_o* onClick, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__AddListener_29e0018
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06078800;
  if ((bRam000000000646dffc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078808);
                    /* try { // try from 02ae0058 to 02be0073 has its CatchHandler @ 02ae0158 */
    FUN_028c25b8(PTR_DAT_06078800);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646dffc = 1;
  }
                    /* try { // try from 02ae0074 to 02be007b has its CatchHandler @ 02ae00b4 */
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02ae007c to 02be007f has its CatchHandler @ 02ae00b0 */
                    /* try { // try from 02ae0080 to 02be0083 has its CatchHandler @ 02ae00ac */
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02ae0084 to 02be0087 has its CatchHandler @ 02adfbc8 */
  if (lVar3 != 0) {
                    /* try { // try from 02ae0088 to 02be008b has its CatchHandler @ 02ae00a0 */
                    /* try { // try from 02ae008c to 02be00cf has its CatchHandler @ 02adfbc8 */
    *(undefined8 *)(lVar3 + 0x10) = param_1;
                    /* catch() { ... } // from try @ 02adffb8 with catch @ 02ae0094 */
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_1);
    *(undefined8 *)(lVar3 + 0x18) = param_3;
                    /* catch() { ... } // from try @ 02ae0088 with catch @ 02ae00a0 */
                    /* catch() { ... } // from try @ 02adfeec with catch @ 02ae00a4 */
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x18),param_3);
    puVar2 = PTR_DAT_06078808;
                    /* catch() { ... } // from try @ 02adff78 with catch @ 02ae00a8 */
    if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02ae0080 with catch @ 02ae00ac */
                    /* catch() { ... } // from try @ 02ae007c with catch @ 02ae00b0 */
                    /* catch() { ... } // from try @ 02ae0074 with catch @ 02ae00b4 */
                    /* catch() { ... } // from try @ 02adfee0 with catch @ 02ae00b8 */
      lVar8 = *(long *)(param_2 + 0x100);
                    /* catch() { ... } // from try @ 02adfea8 with catch @ 02ae00bc */
                    /* catch() { ... } // from try @ 02adfe4c with catch @ 02ae00c0 */
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02ae00d0 to 02be00d3 has its CatchHandler @ 02ae00e4 */
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,lVar3,*(undefined8 *)puVar2,0);
      if (lVar8 != 0) {
        uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
        lVar3 = *(long *)(lVar8 + 0x10);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
          bRam000000000648113c = 1;
        }
        lVar8 = *(long *)(lVar3 + 0x18);
        if (lVar8 != 0) {
          lVar5 = *(long *)(lVar8 + 0x10);
          lVar7 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
              *puVar6 = uVar4;
              thunk_FUN_028d9024(puVar6,uVar4);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
            *(undefined1 *)(lVar3 + 0x28) = 1;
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

