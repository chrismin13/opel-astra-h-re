// FUN_ram_000a2546 @ ram:000a2546  (284 bytes)

void FUN_ram_000a2546(char *param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  byte local_8;
  byte local_7;
  char local_6;
  
  local_c = 0x46;
  local_b = 2;
  local_a = 3;
  local_9 = 2;
  local_8 = (byte)((int)((byte)param_1[1] & 0x1f) >> 2) | *param_1 << 3;
  local_7 = param_1[2] & 0x3fU | param_1[1] << 6;
  local_6 = param_1[3];
  if (param_1[4] == 'A') {
    DAT_ram_01002458 = 7;
    FUN_ram_000acbce(DAT_ram_01002454,&local_c,7);
    FUN_ram_00022a5e(&DAT_ram_01071e0c,&DAT_ram_01002450);
  }
  else {
    DAT_ram_01002468 = 7;
    FUN_ram_000acbce(DAT_ram_01002464,&local_c,7);
    FUN_ram_00022a5e(&DAT_ram_01071e48,&DAT_ram_01002460);
  }
  FUN_ram_0003a3a2(0xde,0,0);
  return;
}


/* ---- disassembly ----
ram:000a2546  add -0xc,sp
ram:000a2548  st.w lp,0x8[sp]
ram:000a254c  movea 0x46,r0,r17
ram:000a2550  st.b r17,0x0[sp]
ram:000a2554  movea 0x0,sp,r15
ram:000a2558  addi 0x1,r15,r16
ram:000a255c  mov 0x2,r14
ram:000a255e  st.b r14,0x0[r16]
ram:000a2562  movea 0x0,sp,r12
ram:000a2566  addi 0x2,r12,r13
ram:000a256a  mov 0x3,r11
ram:000a256c  st.b r11,0x0[r13]
ram:000a2570  movea 0x0,sp,r17
ram:000a2574  addi 0x3,r17,r10
ram:000a2578  mov 0x2,r16
ram:000a257a  st.b r16,0x0[r10]
ram:000a257e  movea 0x0,sp,r14
ram:000a2582  addi 0x4,r14,r15
ram:000a2586  ld.bu 0x0[r6],r13
ram:000a258a  mov r13,r12
ram:000a258c  shl 0x3,r12
ram:000a258e  ld.bu 0x1[r6],r11
ram:000a2592  andi 0x1f,r11,r10
ram:000a2596  mov r10,r17
ram:000a2598  sar 0x2,r17
ram:000a259a  mov r17,r16
ram:000a259c  or r12,r16
ram:000a259e  mov r16,r14
ram:000a25a0  zxb r14
ram:000a25a2  st.b r14,0x0[r15]
ram:000a25a6  movea 0x0,sp,r12
ram:000a25aa  addi 0x5,r12,r13
ram:000a25ae  ld.bu 0x1[r6],r11
ram:000a25b2  mov r11,r10
ram:000a25b4  shl 0x6,r10
ram:000a25b6  ld.bu 0x2[r6],r17
ram:000a25ba  andi 0x3f,r17,r16
ram:000a25be  mov r16,r15
ram:000a25c0  or r10,r15
ram:000a25c2  mov r15,r14
ram:000a25c4  zxb r14
ram:000a25c6  st.b r14,0x0[r13]
ram:000a25ca  movea 0x0,sp,r12
ram:000a25ce  addi 0x6,r12,r13
ram:000a25d2  ld.bu 0x3[r6],r11
ram:000a25d6  st.b r11,0x0[r13]
ram:000a25da  ld.bu 0x4[r6],r10
ram:000a25de  addi -0x41,r10,r0
ram:000a25e2  bne 0x000a261a
ram:000a25e4  mov 0x7,r17
ram:000a25e6  movhi 0x100,r0,r1
ram:000a25ea  st.h r17,0x2458[r1]
ram:000a25ee  movhi 0x100,r0,r6
ram:000a25f2  ld.w 0x2454[r6],r6
ram:000a25f6  movea 0x0,sp,r7
ram:000a25fa  movhi 0x100,r0,r16
ram:000a25fe  ld.hu 0x2458[r16],r16
ram:000a2602  mov r16,r8
ram:000a2604  jarl 0x000acbce,lp
ram:000a2608  mov 0x1071e0c,r6
ram:000a260e  mov 0x1002450,r7
ram:000a2614  jarl 0x00022a5e,lp
ram:000a2618  br 0x000a264e
ram:000a261a  LAB_ram_000a261a: mov 0x7,r15
ram:000a261c  movhi 0x100,r0,r1
ram:000a2620  st.h r15,0x2468[r1]
ram:000a2624  movhi 0x100,r0,r6
ram:000a2628  ld.w 0x2464[r6],r6
ram:000a262c  movea 0x0,sp,r7
ram:000a2630  movhi 0x100,r0,r14
ram:000a2634  ld.hu 0x2468[r14],r14
ram:000a2638  mov r14,r8
ram:000a263a  jarl 0x000acbce,lp
ram:000a263e  mov 0x1071e48,r6
ram:000a2644  mov 0x1002460,r7
ram:000a264a  jarl 0x00022a5e,lp
ram:000a264e  LAB_ram_000a264e: movea 0xde,r0,r6
ram:000a2652  mov 0x0,r7
ram:000a2654  mov 0x0,r8
ram:000a2656  jarl 0x0003a3a2,lp
ram:000a265a  ld.w 0x8[sp],lp
ram:000a265e  add 0xc,sp
ram:000a2660  jmp [lp]
*/
