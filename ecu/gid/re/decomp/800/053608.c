// FUN_ram_00053608 @ ram:00053608  (218 bytes)

void FUN_ram_00053608(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010255bc)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010255b0 +
                        *(short *)((&DAT_ram_010255bc)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010255b1)[iVar1] = 0;
    (&DAT_ram_010255b8)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x48);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xb4;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010271dc)[uVar3 * 0x2d] + 0xc))
                       (&DAT_ram_010271d0 +
                        *(short *)((&DAT_ram_010271dc)[uVar3 * 0x2d] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010271d1)[iVar1] = 0;
    (&DAT_ram_010271d8)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 6);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_01027614)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_01027608 +
                        *(short *)((&DAT_ram_01027614)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_01027609)[iVar1] = 0;
    (&DAT_ram_01027610)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 8);
  return;
}


/* ---- disassembly ----
ram:00053608  add -0x10,sp
ram:0005360a  st.w lp,0xc[sp]
ram:0005360e  st.w r27,0x8[sp]
ram:00053612  st.w r28,0x4[sp]
ram:00053616  st.w r29,0x0[sp]
ram:0005361a  mov 0x10255b0,r27
ram:00053620  mov 0x0,r29
ram:00053622  LAB_ram_00053622: mov r29,r28
ram:00053624  mul 0x64,r28,r0
ram:00053628  add r27,r28
ram:0005362a  ld.w 0xc[r28],r10
ram:0005362e  ld.h 0x8[r10],r13
ram:00053632  ld.w 0xc[r10],r12
ram:00053636  mov 0x53642,lp
ram:0005363c  mov r13,r6
ram:0005363e  add r28,r6
ram:00053640  jmp [r12]
ram:00053642  st.h r0,0x0[r10]
ram:00053646  st.b r0,0x1[r28]
ram:0005364a  st.b r0,0x8[r28]
ram:0005364e  add 0x1,r29
ram:00053650  zxh r29
ram:00053652  addi -0x48,r29,r0
ram:00053656  bnc 0x00053622
ram:00053658  mov 0x0,r29
ram:0005365a  LAB_ram_0005365a: mov r29,r28
ram:0005365c  mul 0xb4,r28,r0
ram:00053660  add r27,r28
ram:00053662  ld.w 0x1c2c[r28],r10
ram:00053666  ld.h 0x8[r10],r13
ram:0005366a  ld.w 0xc[r10],r12
ram:0005366e  addi 0x1c20,r28,r28
ram:00053672  mov 0x5367e,lp
ram:00053678  mov r13,r6
ram:0005367a  add r28,r6
ram:0005367c  jmp [r12]
ram:0005367e  st.h r0,0x0[r10]
ram:00053682  st.b r0,0x1[r28]
ram:00053686  st.b r0,0x8[r28]
ram:0005368a  add 0x1,r29
ram:0005368c  zxh r29
ram:0005368e  cmp 0x6,r29
ram:00053690  bc 0x0005365a
ram:00053692  mov 0x0,r29
ram:00053694  LAB_ram_00053694: mov r29,r28
ram:00053696  mul 0x64,r28,r0
ram:0005369a  add r27,r28
ram:0005369c  ld.w 0x2064[r28],r10
ram:000536a0  ld.h 0x8[r10],r13
ram:000536a4  ld.w 0xc[r10],r12
ram:000536a8  addi 0x2058,r28,r28
ram:000536ac  mov 0x536b8,lp
ram:000536b2  mov r13,r6
ram:000536b4  add r28,r6
ram:000536b6  jmp [r12]
ram:000536b8  st.h r0,0x0[r10]
ram:000536bc  st.b r0,0x1[r28]
ram:000536c0  st.b r0,0x8[r28]
ram:000536c4  add 0x1,r29
ram:000536c6  zxh r29
ram:000536c8  cmp 0x8,r29
ram:000536ca  bc 0x00053694
ram:000536cc  ld.w 0x8[sp],r27
ram:000536d0  ld.w 0x4[sp],r28
ram:000536d4  ld.w 0x0[sp],r29
ram:000536d8  ld.w 0xc[sp],lp
ram:000536dc  addi 0x10,sp,sp
ram:000536e0  jmp [lp]
*/
