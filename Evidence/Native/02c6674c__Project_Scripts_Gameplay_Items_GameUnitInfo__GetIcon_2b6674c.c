/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitInfo$$GetIcon
UnityEngine_Sprite_o* _Project_Scripts_Gameplay_Items_GameUnitInfo__GetIcon (_Project_Scripts_Gameplay_Items_GameUnitInfo_o* __this, int32_t iconType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitInfo$$GetIcon
   UnityEngine_Sprite_o* _Project_Scripts_Gameplay_Items_GameUnitInfo__GetIcon
   (_Project_Scripts_Gameplay_Items_GameUnitInfo_o* __this, int32_t iconType, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_Items_GameUnitInfo__GetIcon_2b6674c(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0607fd60;
  if ((bRam000000000646ecbc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd68);
    FUN_028c25b8(PTR_DAT_0607fd70);
    FUN_028c25b8(PTR_DAT_0607fd78);
    FUN_028c25b8(PTR_DAT_0607fd80);
    FUN_028c25b8(PTR_DAT_0607fd60);
    bRam000000000646ecbc = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_0607fd78;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_0607fd80;
    lVar5 = *(long *)(param_1 + 0x28);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if ((lVar5 != 0) &&
       ((lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar5,uVar4,*(undefined8 *)PTR_DAT_0607fd68), lVar3 != 0 ||
        ((*(long *)(param_1 + 0x28) != 0 &&
         (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0x28),0,*(undefined8 *)PTR_DAT_0607fd70),
         lVar3 != 0)))))) {
      return *(undefined8 *)(lVar3 + 0x18);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

