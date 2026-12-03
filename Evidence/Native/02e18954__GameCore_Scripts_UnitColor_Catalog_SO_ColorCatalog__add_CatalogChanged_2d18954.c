/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$add_CatalogChanged
void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__add_CatalogChanged (System_Action_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$add_CatalogChanged
   void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__add_CatalogChanged (System_Action_o*
   value, const MethodInfo* method); */

void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__add_CatalogChanged_2d18954
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_06089e40;
                    /* try { // try from 02e18958 to 02f1895b has its CatchHandler @ 02e18968 */
                    /* try { // try from 02e1895c to 02f1895f has its CatchHandler @ 02e18964 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e1891c with catch @ 02e18960
                       try { // try from 02e18960 to 02f18983 has its CatchHandler @ 02e188a8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e1895c with catch @ 02e18964
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e1890c with catch @ 02e18968
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18958 with catch @ 02e18968
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e188f0 with catch @ 02e1896c
                        */
  if ((bRam000000000646fb90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* try { // try from 02e18984 to 02f1899b has its CatchHandler @ 02e18a40 */
    FUN_028c25b8(PTR_DAT_06089e40);
    bRam000000000646fb90 = 1;
  }
  puVar1 = PTR_DAT_0606e0d8;
                    /* try { // try from 02e1899c to 02f18a2f has its CatchHandler @ 02e188a8 */
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  while ((plVar4 = (long *)System_Delegate__Combine_4ef94a4(lVar6,param_1,0), plVar4 == (long *)0x0
         || (*plVar4 == *(long *)puVar1))) {
    lVar5 = FUN_02885d00(*(undefined8 *)(*(long *)puVar2 + 0xb8),plVar4,lVar6);
    bVar3 = lVar6 == lVar5;
    lVar6 = lVar5;
    if (bVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar4);
}

