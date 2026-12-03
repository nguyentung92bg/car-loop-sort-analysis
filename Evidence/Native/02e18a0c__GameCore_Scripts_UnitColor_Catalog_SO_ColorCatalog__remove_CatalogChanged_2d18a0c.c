/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$remove_CatalogChanged
void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__remove_CatalogChanged (System_Action_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$remove_CatalogChanged
   void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__remove_CatalogChanged (System_Action_o*
   value, const MethodInfo* method); */

void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__remove_CatalogChanged_2d18a0c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_06089e40;
  if ((bRam000000000646fb91 & 1) == 0) {
                    /* try { // try from 02e18a30 to 02f18a3f has its CatchHandler @ 02e18a40 */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* catch() { ... } // from try @ 02e18984 with catch @ 02e18a40
                       catch() { ... } // from try @ 02e18a30 with catch @ 02e18a40 */
                    /* try { // try from 02e18a44 to 02f18a47 has its CatchHandler @ 02e18a50 */
    FUN_028c25b8(PTR_DAT_06089e40);
                    /* try { // try from 02e18a48 to 02f18a53 has its CatchHandler @ 02e188a8 */
    bRam000000000646fb91 = 1;
  }
  puVar1 = PTR_DAT_0606e0d8;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e18a44 with catch @ 02e18a50
                        */
                    /* try { // try from 02e18a54 to 02f18aa3 has its CatchHandler @ 02e18a54
                       catch() { ... } // from try @ 02e18a54 with catch @ 02e18a54
                       catch() { ... } // from try @ 02e18b28 with catch @ 02e18a54
                       catch() { ... } // from try @ 02e18b68 with catch @ 02e18a54
                       catch() { ... } // from try @ 02e18c14 with catch @ 02e18a54 */
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  while ((plVar4 = (long *)System_Delegate__Remove_4ef969c(lVar6,param_1,0), plVar4 == (long *)0x0
         || (*plVar4 == *(long *)puVar1))) {
    lVar5 = FUN_02885d00(*(undefined8 *)(*(long *)puVar2 + 0xb8),plVar4,lVar6);
    bVar3 = lVar6 == lVar5;
    lVar6 = lVar5;
                    /* try { // try from 02e18aa4 to 02f18ab3 has its CatchHandler @ 02e18b38 */
    if (bVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e18ac0 to 02f18ac7 has its CatchHandler @ 02e18b34 */
  FUN_028c2bcc(plVar4);
}

