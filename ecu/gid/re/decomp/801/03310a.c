// FUN_ram_0003310a @ ram:0003310a  (90 bytes)

undefined4 FUN_ram_0003310a(undefined1 *param_1)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = param_1[4];
  uStack_b = param_1[3];
  uStack_a = param_1[2];
  uStack_9 = param_1[1];
  uStack_8 = *param_1;
  FUN_ram_0003a3a2(0xea,&local_c,6);
  return 1;
}


/* ---- disassembly ----
ram:0003310a  add -0xc,sp
ram:0003310c  st.w lp,0x8[sp]
ram:00033110  mov r6,r9
ram:00033112  addi 0x4,r9,r17
ram:00033116  ld.bu 0x0[r17],r16
ram:0003311a  st.b r16,0x0[sp]
ram:0003311e  addi 0x3,r9,r15
ram:00033122  ld.bu 0x0[r15],r14
ram:00033126  st.b r14,0x1[sp]
ram:0003312a  addi 0x2,r9,r13
ram:0003312e  ld.bu 0x0[r13],r12
ram:00033132  st.b r12,0x2[sp]
ram:00033136  addi 0x1,r9,r11
ram:0003313a  ld.bu 0x0[r11],r10
ram:0003313e  st.b r10,0x3[sp]
ram:00033142  ld.bu 0x0[r9],r17
ram:00033146  st.b r17,0x4[sp]
ram:0003314a  movea 0x0,sp,r7
ram:0003314e  movea 0xea,r0,r6
ram:00033152  mov 0x6,r8
ram:00033154  jarl 0x0003a3a2,lp
ram:00033158  mov 0x1,r11
ram:0003315a  mov r11,r10
ram:0003315c  ld.w 0x8[sp],lp
ram:00033160  add 0xc,sp
ram:00033162  jmp [lp]
*/
