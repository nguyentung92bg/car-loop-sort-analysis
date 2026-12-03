/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__Initialize_2b4c8b8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  
  if ((bRam000000000646ebeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f3e0);
    FUN_028c25b8(PTR_DAT_0607f3e8);
    FUN_028c25b8(PTR_DAT_0607f3d0);
    FUN_028c25b8(PTR_DAT_0607f3d8);
    FUN_028c25b8(PTR_DAT_0607f3f0);
    bRam000000000646ebeb = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  plVar4 = (long *)(param_1 + 0xa8);
  if (*plVar4 == 0) {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f3f0);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar3,*(undefined8 *)PTR_DAT_0607f3e8);
    *plVar4 = lVar3;
    thunk_FUN_028d9024(plVar4,lVar3);
  }
  puVar2 = PTR_DAT_0607f3e0;
  puVar1 = PTR_DAT_0607f3d8;
  lVar3 = *(long *)(param_1 + 0x80);
  if (lVar3 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar5) {
        return;
      }
      lVar6 = *plVar4;
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar1);
      if ((lVar3 == 0) || (lVar6 == 0)) break;
      System_Collections_Generic_List_object___AddRange_35b39fc
                (lVar6,*(undefined8 *)(lVar3 + 0x70),*(undefined8 *)puVar2);
      lVar3 = *(long *)(param_1 + 0x80);
      iVar5 = iVar5 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

