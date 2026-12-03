/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer___ctor (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer___ctor_29c8d04
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06077e40;
                    /* try { // try from 02ac8d08 to 02bc8d0b has its CatchHandler @ 02ac8dfc */
                    /* try { // try from 02ac8d20 to 02bc8d37 has its CatchHandler @ 02ac8e74 */
  if ((bRam000000000646df1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077e40);
    bRam000000000646df1d = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ac8d38 to 02bc8d3b has its CatchHandler @ 02ac8d90 */
  uVar3 = *(undefined8 *)puVar2;
                    /* try { // try from 02ac8d3c to 02bc8d3f has its CatchHandler @ 02ac8d8c */
                    /* try { // try from 02ac8d40 to 02bc8d47 has its CatchHandler @ 02ac8d7c */
                    /* try { // try from 02ac8d48 to 02bc8d4f has its CatchHandler @ 02ac8d70 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

