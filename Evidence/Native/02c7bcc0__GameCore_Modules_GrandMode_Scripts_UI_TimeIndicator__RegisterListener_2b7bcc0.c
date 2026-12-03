/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.TimeIndicator$$RegisterListener
void _GameCore_Modules_GrandMode_Scripts_UI_TimeIndicator__RegisterListener (_GameCore_Modules_GrandMode_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a535c4) */
/* WARNING: Removing unreachable block (ram,0x02a53628) */
/* WARNING: Removing unreachable block (ram,0x02a5362c) */
/* WARNING: Removing unreachable block (ram,0x02a53630) */
/* WARNING: Removing unreachable block (ram,0x02a53634) */
/* WARNING: Removing unreachable block (ram,0x02a53638) */
/* WARNING: Removing unreachable block (ram,0x02a5366c) */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.TimeIndicator$$RegisterListener
   void _GameCore_Modules_GrandMode_Scripts_UI_TimeIndicator__RegisterListener
   (_GameCore_Modules_GrandMode_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_TimeIndicator__RegisterListener_2b7bcc0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  puVar2 = PTR_DAT_060739e8;
  puVar1 = PTR_DAT_06072e88;
  if ((bRam000000000646ed8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646ed8f = 1;
  }
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  if ((param_1 == (long *)0x0) ||
     (System_Action_float____ctor_368a270(uVar4,param_1,*(undefined8 *)(*param_1 + 0x1c0),0),
     lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646db89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    bRam000000000646db89 = 1;
  }
  puVar1 = PTR_DAT_060739e8;
  plVar6 = (long *)(lVar5 + 0x28);
  lVar5 = System_Delegate__Combine_4ef94a4(*plVar6,uVar4,0);
  if (lVar5 == 0) {
    lVar3 = 0;
    *plVar6 = 0;
LAB_02a5361c:
    thunk_FUN_028d9024(plVar6,lVar3);
    return;
  }
  uVar4 = *(undefined8 *)puVar1;
  lVar3 = thunk_FUN_0287a254(lVar5,uVar4);
  if (lVar3 != 0) {
    *plVar6 = lVar3;
    uVar4 = *(undefined8 *)puVar1;
    lVar3 = thunk_FUN_0287a254(lVar5,uVar4);
    if (lVar3 != 0) goto LAB_02a5361c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar5,uVar4);
}

