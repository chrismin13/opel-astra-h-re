// FUN_ram_0007826e @ ram:0007826e  (118 bytes)

undefined1 FUN_ram_0007826e(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa4) + 0x38) + param_1 + 0xa4);
  if ((param_2 & 0xff) == uVar2) {
    cs_post_message(0xff,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008ebac(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007826e  add -0x10,sp
ram:00078270  st.w lp,0xc[sp]
ram:00078274  st.w r27,0x8[sp]
ram:00078278  st.w r28,0x4[sp]
ram:0007827c  st.w r29,0x0[sp]
ram:00078280  mov r6,r28
ram:00078282  mov r7,r29
ram:00078284  zxb r29
ram:00078286  ld.w 0xa4[r28],r10
ram:0007828a  addi 0x38,r10,r10
ram:0007828e  mov r29,r27
ram:00078290  ld.h 0x0[r10],r16
ram:00078294  movea 0xa4,r28,r15
ram:00078298  mov r16,r17
ram:0007829a  add r15,r17
ram:0007829c  mov r17,r6
ram:0007829e  ld.w 0x4[r10],r14
ram:000782a2  mov 0x782aa,lp
ram:000782a8  jmp [r14]
ram:000782aa  cmp r10,r27
ram:000782ac  bne 0x000782be
ram:000782ae  movea 0xff,r0,r6
ram:000782b2  mov 0x0,r7
ram:000782b4  mov 0x0,r8
ram:000782b6  jarl 0x0003a4e6,lp
ram:000782ba  mov 0x1,r11
ram:000782bc  br 0x000782cc
ram:000782be  LAB_ram_000782be: mov r28,r6
ram:000782c0  mov r29,r13
ram:000782c2  mov r13,r7
ram:000782c4  jarl 0x0008ebac,lp
ram:000782c8  mov r10,r11
ram:000782ca  zxb r11
ram:000782cc  LAB_ram_000782cc: mov r11,r10
ram:000782ce  ld.w 0xc[sp],lp
ram:000782d2  ld.w 0x0[sp],r29
ram:000782d6  ld.w 0x4[sp],r28
ram:000782da  ld.w 0x8[sp],r27
ram:000782de  addi 0x10,sp,sp
ram:000782e2  jmp [lp]
*/
