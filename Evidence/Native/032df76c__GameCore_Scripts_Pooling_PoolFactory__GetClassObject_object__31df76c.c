/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetClassObject<object>
Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetClassObject_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF76C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetClassObject<object>
   Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetClassObject_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, const MethodInfo_31DF76C* method); */

undefined8
_GameCore_Scripts_Pooling_PoolFactory__GetClassObject_object__31df76c
          (undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_2 + 0x38);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_028afdac(param_2);
    puVar6 = *(undefined8 **)(param_2 + 0x38);
  }
  lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetOrCreateClassPool_object__31df990
                    (param_1,*puVar6);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)(*(long *)(param_2 + 0x38) + 0x10);
  lVar3 = *(long *)(lVar2 + 0x10);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      lVar3 = *(long *)(lVar2 + 0x18);
      if (lVar3 == 0) goto LAB_03953408;
      uVar4 = (**(code **)(lVar3 + 0x18))
                        (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
      *(int *)(lVar2 + 0x40) = *(int *)(lVar2 + 0x40) + 1;
    }
    else {
      iVar1 = *(int *)(lVar3 + 0x18) + -1;
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar1,
                         *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x50));
      if (*(long *)(lVar2 + 0x10) == 0) goto LAB_03953408;
      System_Collections_Generic_List_object___RemoveAt_35b5154
                (*(long *)(lVar2 + 0x10),iVar1,
                 *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x58));
    }
    lVar2 = *(long *)(lVar2 + 0x20);
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar4,*(undefined8 *)(lVar2 + 0x28))
      ;
    }
    return uVar4;
  }
LAB_03953408:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

