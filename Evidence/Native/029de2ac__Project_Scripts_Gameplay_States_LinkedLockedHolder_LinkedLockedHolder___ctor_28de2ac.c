/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* other, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor_28de2ac
               (long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  
  puVar4 = PTR_DAT_06071cf8;
  puVar3 = PTR_DAT_06071cf0;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
  if ((bRam000000000646d67b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071cf8);
    FUN_028c25b8(PTR_DAT_06071d00);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06071cf0);
    bRam000000000646d67b = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_int____ctor_358ace8(lVar5,*(undefined8 *)puVar2);
  plVar8 = (long *)(param_1 + 0x38);
  *plVar8 = lVar5;
  thunk_FUN_028d9024(plVar8,lVar5);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar6);
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8(param_1,param_2,0x11,0);
  if (param_3 != 0) {
    lVar7 = *(long *)(param_3 + 0x38);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    if (lVar7 == 0) {
      System_Collections_Generic_List_int____ctor_358ace8(lVar5,*(undefined8 *)puVar2);
    }
    else {
      System_Collections_Generic_List_int____ctor_358ae10
                (lVar5,lVar7,*(undefined8 *)PTR_DAT_06071d00);
    }
    *plVar8 = lVar5;
    thunk_FUN_028d9024(plVar8,lVar5);
    if (*plVar8 != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*plVar8 + 0x18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

