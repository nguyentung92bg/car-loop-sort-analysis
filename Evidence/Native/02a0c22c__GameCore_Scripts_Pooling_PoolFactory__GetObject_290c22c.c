/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_PoolFactory__GetObject (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Transform_o* parent, System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Scripts_Pooling_PoolFactory__GetObject (_GameCore_Scripts_Pooling_PoolFactory_o*
   __this, int32_t type, UnityEngine_Transform_o* parent, System_Nullable_Vector3__o position,
   System_Nullable_Vector3__o scale, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  
                    /* try { // try from 02a0c230 to 02b0c237 has its CatchHandler @ 02a0d958 */
  lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8();
  if (lVar1 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Pull_290a2d4
              (lVar1,param_3,param_4,param_5,param_6,param_7,0,0);
  }
  return;
}

