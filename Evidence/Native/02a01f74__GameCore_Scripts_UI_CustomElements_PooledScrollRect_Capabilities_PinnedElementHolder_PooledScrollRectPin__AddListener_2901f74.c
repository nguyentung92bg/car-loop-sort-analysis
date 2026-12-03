/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.PinnedElementHolder.PooledScrollRectPin$$AddListener
void _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin__AddListener (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin_o* __this, System_Action_o* action, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Capabilities.PinnedElementHolder.PooledScrollRectPin$$AddListener
   void 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin__AddListener
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin_o*
   __this, System_Action_o* action, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin__AddListener_2901f74
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06072738;
                    /* try { // try from 02a01f78 to 02b01f7b has its CatchHandler @ 02a01f80 */
                    /* try { // try from 02a01f7c to 02b01f97 has its CatchHandler @ 02a01adc */
                    /* catch() { ... } // from try @ 02a01b6c with catch @ 02a01f80
                       catch() { ... } // from try @ 02a01f78 with catch @ 02a01f80 */
  if ((bRam000000000646d7db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072740);
    FUN_028c25b8(PTR_DAT_06072738);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646d7db = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    puVar2 = PTR_DAT_06072740;
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 0x100);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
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

