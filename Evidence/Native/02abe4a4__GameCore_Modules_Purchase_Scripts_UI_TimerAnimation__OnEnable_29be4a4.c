/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$OnEnable
void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnEnable (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a535c4) */
/* WARNING: Removing unreachable block (ram,0x02a53628) */
/* WARNING: Removing unreachable block (ram,0x02a5362c) */
/* WARNING: Removing unreachable block (ram,0x02a53630) */
/* WARNING: Removing unreachable block (ram,0x02a53634) */
/* WARNING: Removing unreachable block (ram,0x02a53638) */
/* WARNING: Removing unreachable block (ram,0x02a5366c) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$OnEnable
   void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnEnable
   (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnEnable_29be4a4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam000000000646dec5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06077938);
    bRam000000000646dec5 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_Animator__Rebind_5825d60(*(long *)(param_1 + 0x20),0);
    puVar1 = PTR_DAT_06072e88;
    if (*(long *)(param_1 + 0x20) != 0) {
      UnityEngine_Animator__set_speed_58256ac(0,*(long *)(param_1 + 0x20),0);
      puVar2 = PTR_DAT_06077938;
      lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar5 == 0) {
        return;
      }
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
      System_Action_float____ctor_368a270(uVar4,param_1,*(undefined8 *)puVar2,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

