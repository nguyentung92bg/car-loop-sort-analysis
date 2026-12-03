/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$ResetOfferContainers
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetOfferContainers (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x03985e10) */
/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$ResetOfferContainers
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetOfferContainers
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetOfferContainers_2b9344c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646ee6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060809a8);
    bRam000000000646ee6e = 1;
  }
  lVar3 = *(long *)(param_1 + 0x88);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)PTR_DAT_060809a8;
  if ((bRam0000000006471ed2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071438);
    bRam0000000006471ed2 = 1;
  }
  puVar2 = PTR_DAT_06071438;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (*(long *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(lVar3 + 0x58),
             *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x88));
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  uStack_40 = uStack_58;
  while( true ) {
    uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xa8))
    ;
    if ((uVar4 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xb0));
      lVar3 = *(long *)(lVar3 + 0x58);
      if (lVar3 != 0) {
        iVar1 = *(int *)(lVar3 + 0x18);
        *(undefined4 *)(lVar3 + 0x18) = 0;
        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
        if (0 < iVar1) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
        }
      }
      return;
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) break;
    _GameCore_Scripts_Pooling_PoolFactory__ResetObject_290c46c
              (**(long **)(*(long *)puVar2 + 0xb8),uStack_40,1,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

