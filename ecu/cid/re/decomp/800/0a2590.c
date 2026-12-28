// Key_InjectFromConsole @ ram:000a2590  (192 bytes)

/* Test console: roller 0x83 or press 0x84; inferred: read in the code, not tried in the emulator */

int Key_InjectFromConsole(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  byte local_b [3];
  
  local_b[2] = 0;
  uVar1 = (param_1 & 0xff) - 1;
  if (uVar1 < 2) {
    local_b[1] = 0x83;
    local_b[0] = 8;
    local_b[2] = param_3;
    Key_HandleKeyEventFrame(local_b);
  }
  else if (uVar1 == 2) {
    local_b[1] = 0x84;
    local_b[0] = 1;
    Key_HandleKeyEventFrame(local_b);
    local_b[0] = local_b[0] & 0xfc;
    Key_HandleKeyEventFrame(local_b);
  }
  return (param_2 & 0xff) - 1;
}


/* ---- disassembly ----
ram:000a2590  add -0xc,sp
ram:000a2592  st.w lp,0x8[sp]
ram:000a2596  st.w r29,0x4[sp]
ram:000a259a  zxb r6
ram:000a259c  mov r7,r29
ram:000a259e  zxb r29
ram:000a25a0  sxb r8
ram:000a25a2  st.b r0,0x1[sp]
ram:000a25a6  movea 0x1,sp,r16
ram:000a25aa  addi 0x1,r16,r17
ram:000a25ae  st.b r0,0x0[r17]
ram:000a25b2  movea 0x1,sp,r14
ram:000a25b6  addi 0x2,r14,r15
ram:000a25ba  st.b r0,0x0[r15]
ram:000a25be  mov r6,r10
ram:000a25c0  add -0x1,r10
ram:000a25c2  cmp 0x2,r10
ram:000a25c4  bc 0x000a25cc
ram:000a25c6  be 0x000a25f8
ram:000a25c8  cmp 0x4,r10
ram:000a25ca  br 0x000a263e
ram:000a25cc  LAB_ram_000a25cc: movea 0x83,r0,r13
ram:000a25d0  st.b r13,0x2[sp]
ram:000a25d4  ld.b 0x1[sp],r12
ram:000a25d8  movea 0xf3,r0,r18
ram:000a25dc  and r18,r12
ram:000a25de  ori 0x8,r12,r12
ram:000a25e2  st.b r12,0x1[sp]
ram:000a25e6  mov r8,r10
ram:000a25e8  zxb r10
ram:000a25ea  st.b r10,0x3[sp]
ram:000a25ee  movea 0x1,sp,r6
ram:000a25f2  jarl 0x000a0718,lp
ram:000a25f6  br 0x000a263e
ram:000a25f8  LAB_ram_000a25f8: movea 0x84,r0,r17
ram:000a25fc  st.b r17,0x2[sp]
ram:000a2600  ld.b 0x1[sp],r16
ram:000a2604  movea 0xf3,r0,r18
ram:000a2608  and r18,r16
ram:000a260a  st.b r16,0x1[sp]
ram:000a260e  ld.b 0x1[sp],r14
ram:000a2612  movea 0xfc,r0,r18
ram:000a2616  and r18,r14
ram:000a2618  ori 0x1,r14,r14
ram:000a261c  st.b r14,0x1[sp]
ram:000a2620  movea 0x1,sp,r6
ram:000a2624  jarl 0x000a0718,lp
ram:000a2628  ld.b 0x1[sp],r12
ram:000a262c  movea 0xfc,r0,r18
ram:000a2630  and r18,r12
ram:000a2632  st.b r12,0x1[sp]
ram:000a2636  movea 0x1,sp,r6
ram:000a263a  jarl 0x000a0718,lp
ram:000a263e  LAB_ram_000a263e: mov r29,r10
ram:000a2640  add -0x1,r10
ram:000a2642  cmp 0x4,r10
ram:000a2644  ld.w 0x8[sp],lp
ram:000a2648  ld.w 0x4[sp],r29
ram:000a264c  add 0xc,sp
ram:000a264e  jmp [lp]
*/
