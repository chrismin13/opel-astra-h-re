// FUN_ram_00053642 @ ram:00053642  (218 bytes)

void FUN_ram_00053642(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010255c0)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010255b4 +
                        *(short *)((&DAT_ram_010255c0)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010255b5)[iVar1] = 0;
    (&DAT_ram_010255bc)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x4b);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xb4;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_0102730c)[uVar3 * 0x2d] + 0xc))
                       (&DAT_ram_01027300 +
                        *(short *)((&DAT_ram_0102730c)[uVar3 * 0x2d] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_01027301)[iVar1] = 0;
    (&DAT_ram_01027308)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 6);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_01027744)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_01027738 +
                        *(short *)((&DAT_ram_01027744)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_01027739)[iVar1] = 0;
    (&DAT_ram_01027740)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 8);
  return;
}


/* ---- disassembly ----
ram:00053642  add -0x10,sp
ram:00053644  st.w lp,0xc[sp]
ram:00053648  st.w r27,0x8[sp]
ram:0005364c  st.w r28,0x4[sp]
ram:00053650  st.w r29,0x0[sp]
ram:00053654  mov 0x10255b4,r27
ram:0005365a  mov 0x0,r29
ram:0005365c  LAB_ram_0005365c: mov r29,r28
ram:0005365e  mul 0x64,r28,r0
ram:00053662  add r27,r28
ram:00053664  ld.w 0xc[r28],r10
ram:00053668  ld.h 0x8[r10],r13
ram:0005366c  ld.w 0xc[r10],r12
ram:00053670  mov 0x5367c,lp
ram:00053676  mov r13,r6
ram:00053678  add r28,r6
ram:0005367a  jmp [r12]
ram:0005367c  st.h r0,0x0[r10]
ram:00053680  st.b r0,0x1[r28]
ram:00053684  st.b r0,0x8[r28]
ram:00053688  add 0x1,r29
ram:0005368a  zxh r29
ram:0005368c  addi -0x4b,r29,r0
ram:00053690  bnc 0x0005365c
ram:00053692  mov 0x0,r29
ram:00053694  LAB_ram_00053694: mov r29,r28
ram:00053696  mul 0xb4,r28,r0
ram:0005369a  add r27,r28
ram:0005369c  ld.w 0x1d58[r28],r10
ram:000536a0  ld.h 0x8[r10],r13
ram:000536a4  ld.w 0xc[r10],r12
ram:000536a8  addi 0x1d4c,r28,r28
ram:000536ac  mov 0x536b8,lp
ram:000536b2  mov r13,r6
ram:000536b4  add r28,r6
ram:000536b6  jmp [r12]
ram:000536b8  st.h r0,0x0[r10]
ram:000536bc  st.b r0,0x1[r28]
ram:000536c0  st.b r0,0x8[r28]
ram:000536c4  add 0x1,r29
ram:000536c6  zxh r29
ram:000536c8  cmp 0x6,r29
ram:000536ca  bc 0x00053694
ram:000536cc  mov 0x0,r29
ram:000536ce  LAB_ram_000536ce: mov r29,r28
ram:000536d0  mul 0x64,r28,r0
ram:000536d4  add r27,r28
ram:000536d6  ld.w 0x2190[r28],r10
ram:000536da  ld.h 0x8[r10],r13
ram:000536de  ld.w 0xc[r10],r12
ram:000536e2  addi 0x2184,r28,r28
ram:000536e6  mov 0x536f2,lp
ram:000536ec  mov r13,r6
ram:000536ee  add r28,r6
ram:000536f0  jmp [r12]
ram:000536f2  st.h r0,0x0[r10]
ram:000536f6  st.b r0,0x1[r28]
ram:000536fa  st.b r0,0x8[r28]
ram:000536fe  add 0x1,r29
ram:00053700  zxh r29
ram:00053702  cmp 0x8,r29
ram:00053704  bc 0x000536ce
ram:00053706  ld.w 0x8[sp],r27
ram:0005370a  ld.w 0x4[sp],r28
ram:0005370e  ld.w 0x0[sp],r29
ram:00053712  ld.w 0xc[sp],lp
ram:00053716  addi 0x10,sp,sp
ram:0005371a  jmp [lp]
*/
