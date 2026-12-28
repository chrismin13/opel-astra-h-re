// InfoTexts_StaticDtor @ ram:00051224  (218 bytes)

void InfoTexts_StaticDtor(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a5c0c)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010a5c00 +
                        *(short *)((&DAT_ram_010a5c0c)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a5c01)[iVar1] = 0;
    (&DAT_ram_010a5c08)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x4b);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xb4;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a7958)[uVar3 * 0x2d] + 0xc))
                       (&DAT_ram_010a794c +
                        *(short *)((&DAT_ram_010a7958)[uVar3 * 0x2d] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a794d)[iVar1] = 0;
    (&DAT_ram_010a7954)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 6);
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 100;
    puVar2 = (undefined2 *)
             (**(code **)((&DAT_ram_010a7d90)[uVar3 * 0x19] + 0xc))
                       (&DAT_ram_010a7d84 +
                        *(short *)((&DAT_ram_010a7d90)[uVar3 * 0x19] + 8) + iVar1);
    *puVar2 = 0;
    (&DAT_ram_010a7d85)[iVar1] = 0;
    (&DAT_ram_010a7d8c)[iVar1] = 0;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 8);
  return;
}


/* ---- disassembly ----
ram:00051224  add -0x10,sp
ram:00051226  st.w lp,0xc[sp]
ram:0005122a  st.w r27,0x8[sp]
ram:0005122e  st.w r28,0x4[sp]
ram:00051232  st.w r29,0x0[sp]
ram:00051236  mov 0x10a5c00,r27
ram:0005123c  mov 0x0,r29
ram:0005123e  LAB_ram_0005123e: mov r29,r28
ram:00051240  mul 0x64,r28,r0
ram:00051244  add r27,r28
ram:00051246  ld.w 0xc[r28],r10
ram:0005124a  ld.h 0x8[r10],r13
ram:0005124e  ld.w 0xc[r10],r12
ram:00051252  mov 0x5125e,lp
ram:00051258  mov r13,r6
ram:0005125a  add r28,r6
ram:0005125c  jmp [r12]
ram:0005125e  st.h r0,0x0[r10]
ram:00051262  st.b r0,0x1[r28]
ram:00051266  st.b r0,0x8[r28]
ram:0005126a  add 0x1,r29
ram:0005126c  zxh r29
ram:0005126e  addi -0x4b,r29,r0
ram:00051272  bnc 0x0005123e
ram:00051274  mov 0x0,r29
ram:00051276  LAB_ram_00051276: mov r29,r28
ram:00051278  mul 0xb4,r28,r0
ram:0005127c  add r27,r28
ram:0005127e  ld.w 0x1d58[r28],r10
ram:00051282  ld.h 0x8[r10],r13
ram:00051286  ld.w 0xc[r10],r12
ram:0005128a  addi 0x1d4c,r28,r28
ram:0005128e  mov 0x5129a,lp
ram:00051294  mov r13,r6
ram:00051296  add r28,r6
ram:00051298  jmp [r12]
ram:0005129a  st.h r0,0x0[r10]
ram:0005129e  st.b r0,0x1[r28]
ram:000512a2  st.b r0,0x8[r28]
ram:000512a6  add 0x1,r29
ram:000512a8  zxh r29
ram:000512aa  cmp 0x6,r29
ram:000512ac  bc 0x00051276
ram:000512ae  mov 0x0,r29
ram:000512b0  LAB_ram_000512b0: mov r29,r28
ram:000512b2  mul 0x64,r28,r0
ram:000512b6  add r27,r28
ram:000512b8  ld.w 0x2190[r28],r10
ram:000512bc  ld.h 0x8[r10],r13
ram:000512c0  ld.w 0xc[r10],r12
ram:000512c4  addi 0x2184,r28,r28
ram:000512c8  mov 0x512d4,lp
ram:000512ce  mov r13,r6
ram:000512d0  add r28,r6
ram:000512d2  jmp [r12]
ram:000512d4  st.h r0,0x0[r10]
ram:000512d8  st.b r0,0x1[r28]
ram:000512dc  st.b r0,0x8[r28]
ram:000512e0  add 0x1,r29
ram:000512e2  zxh r29
ram:000512e4  cmp 0x8,r29
ram:000512e6  bc 0x000512b0
ram:000512e8  ld.w 0x8[sp],r27
ram:000512ec  ld.w 0x4[sp],r28
ram:000512f0  ld.w 0x0[sp],r29
ram:000512f4  ld.w 0xc[sp],lp
ram:000512f8  addi 0x10,sp,sp
ram:000512fc  jmp [lp]
*/
