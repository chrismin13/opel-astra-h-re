// FUN_ram_000a511e @ ram:000a511e  (192 bytes)

int FUN_ram_000a511e(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  byte local_b [3];
  
  local_b[2] = 0;
  uVar1 = (param_1 & 0xff) - 1;
  if (uVar1 < 2) {
    local_b[1] = 0x83;
    local_b[0] = 8;
    local_b[2] = param_3;
    FUN_ram_000a32a6(local_b);
  }
  else if (uVar1 == 2) {
    local_b[1] = 0x84;
    local_b[0] = 1;
    FUN_ram_000a32a6(local_b);
    local_b[0] = local_b[0] & 0xfc;
    FUN_ram_000a32a6(local_b);
  }
  return (param_2 & 0xff) - 1;
}


/* ---- disassembly ----
ram:000a511e  add -0xc,sp
ram:000a5120  st.w lp,0x8[sp]
ram:000a5124  st.w r29,0x4[sp]
ram:000a5128  zxb r6
ram:000a512a  mov r7,r29
ram:000a512c  zxb r29
ram:000a512e  sxb r8
ram:000a5130  st.b r0,0x1[sp]
ram:000a5134  movea 0x1,sp,r16
ram:000a5138  addi 0x1,r16,r17
ram:000a513c  st.b r0,0x0[r17]
ram:000a5140  movea 0x1,sp,r14
ram:000a5144  addi 0x2,r14,r15
ram:000a5148  st.b r0,0x0[r15]
ram:000a514c  mov r6,r10
ram:000a514e  add -0x1,r10
ram:000a5150  cmp 0x2,r10
ram:000a5152  bc 0x000a515a
ram:000a5154  be 0x000a5186
ram:000a5156  cmp 0x4,r10
ram:000a5158  br 0x000a51cc
ram:000a515a  LAB_ram_000a515a: movea 0x83,r0,r13
ram:000a515e  st.b r13,0x2[sp]
ram:000a5162  ld.b 0x1[sp],r12
ram:000a5166  movea 0xf3,r0,r18
ram:000a516a  and r18,r12
ram:000a516c  ori 0x8,r12,r12
ram:000a5170  st.b r12,0x1[sp]
ram:000a5174  mov r8,r10
ram:000a5176  zxb r10
ram:000a5178  st.b r10,0x3[sp]
ram:000a517c  movea 0x1,sp,r6
ram:000a5180  jarl 0x000a32a6,lp
ram:000a5184  br 0x000a51cc
ram:000a5186  LAB_ram_000a5186: movea 0x84,r0,r17
ram:000a518a  st.b r17,0x2[sp]
ram:000a518e  ld.b 0x1[sp],r16
ram:000a5192  movea 0xf3,r0,r18
ram:000a5196  and r18,r16
ram:000a5198  st.b r16,0x1[sp]
ram:000a519c  ld.b 0x1[sp],r14
ram:000a51a0  movea 0xfc,r0,r18
ram:000a51a4  and r18,r14
ram:000a51a6  ori 0x1,r14,r14
ram:000a51aa  st.b r14,0x1[sp]
ram:000a51ae  movea 0x1,sp,r6
ram:000a51b2  jarl 0x000a32a6,lp
ram:000a51b6  ld.b 0x1[sp],r12
ram:000a51ba  movea 0xfc,r0,r18
ram:000a51be  and r18,r12
ram:000a51c0  st.b r12,0x1[sp]
ram:000a51c4  movea 0x1,sp,r6
ram:000a51c8  jarl 0x000a32a6,lp
ram:000a51cc  LAB_ram_000a51cc: mov r29,r10
ram:000a51ce  add -0x1,r10
ram:000a51d0  cmp 0x4,r10
ram:000a51d2  ld.w 0x8[sp],lp
ram:000a51d6  ld.w 0x4[sp],r29
ram:000a51da  add 0xc,sp
ram:000a51dc  jmp [lp]
*/
