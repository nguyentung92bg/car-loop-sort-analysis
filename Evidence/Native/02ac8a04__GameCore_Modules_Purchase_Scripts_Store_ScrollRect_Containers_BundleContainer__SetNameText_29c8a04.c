/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$SetNameText
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__SetNameText (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$SetNameText
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__SetNameText
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__SetNameText_29c8a04
                (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  
  if ((bRam000000000646df1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02ac8a2c to 02bc8a33 has its CatchHandler @ 02ac8d94 */
    bRam000000000646df1b = 1;
  }
  plVar6 = (long *)param_1[0xf];
  lVar2 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
  puVar1 = PTR_DAT_060711c8;
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x38) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548
                    (*(long *)(lVar2 + 0x38),0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02ac8a7c to 02bc8a87 has its CatchHandler @ 02ac8d84 */
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
  uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar3,*(undefined8 *)(*plVar6 + 0x560));
  }
  return uVar5;
}

