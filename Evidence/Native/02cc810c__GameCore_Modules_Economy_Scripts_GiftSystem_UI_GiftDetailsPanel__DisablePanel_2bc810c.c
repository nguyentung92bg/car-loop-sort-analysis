/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$DisablePanel
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__DisablePanel (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$DisablePanel
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__DisablePanel
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__DisablePanel_2bc810c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646f051 & 1) == 0) {
                    /* try { // try from 02cc8128 to 02dc81f3 has its CatchHandler @ 02cc83b0 */
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    bRam000000000646f051 = 1;
  }
  puVar3 = PTR_DAT_06076b48;
  puVar2 = PTR_DAT_06076b40;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x78) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x78),*(undefined8 *)PTR_DAT_06076b60);
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar3), (uVar4 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar2);
    lVar5 = *(long *)(param_1 + 0x78);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
      }
                    /* try { // try from 02cc8204 to 02dc828b has its CatchHandler @ 02cc83a4 */
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
         lVar5 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar5,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

