/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$CreatePackItems
void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreatePackItems (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$CreatePackItems
   void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreatePackItems
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreatePackItems_2aeabd4
               (long *param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646e883 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_06076c38);
    bRam000000000646e883 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  plVar6 = param_1 + 0x12;
  if (*plVar6 == 0) {
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076c38);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar4,*(undefined8 *)PTR_DAT_06076c40);
    *plVar6 = lVar4;
    thunk_FUN_028d9024(plVar6,lVar4);
  }
  puVar3 = PTR_DAT_060747a8;
  puVar2 = PTR_DAT_060747a0;
  puVar1 = PTR_DAT_06072cb0;
  if ((param_2 == 0) || (*(long *)(param_2 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_78,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_060747b8);
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  uStack_50 = uStack_68;
  do {
    do {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_60,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_60,*(undefined8 *)puVar2);
        return;
      }
      plVar6 = (long *)(**(code **)(*param_1 + 0x228))
                                 (param_1,uStack_50,*(undefined8 *)(*param_1 + 0x230));
    } while ((plVar6 == (long *)0x0) ||
            (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AddPoolObject_2aeaad4
                       (param_1,plVar6), (param_3 & 1) == 0));
    lVar4 = *plVar6;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 4) * 0x10 + 0x138);
          goto LAB_02bead7c;
        }
        uVar5 = uVar5 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar5 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,4);
LAB_02bead7c:
    lVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar4,0);
    (**(code **)(*param_1 + 0x218))(param_1,uVar8,*(undefined8 *)(*param_1 + 0x220));
  } while( true );
}

