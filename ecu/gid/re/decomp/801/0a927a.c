// FUN_ram_000a927a @ ram:000a927a  (142 bytes)

undefined4 FUN_ram_000a927a(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      FUN_ram_000a8f88(0xa0,uVar2 + 0x16 & 0xff,(uVar2 - param_1) + param_2,1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a927a  addi -0x14,sp,sp
ram:000a927e  st.w lp,0x10[sp]
ram:000a9282  st.w r26,0xc[sp]
ram:000a9286  st.w r27,0x8[sp]
ram:000a928a  st.w r28,0x4[sp]
ram:000a928e  st.w r29,0x0[sp]
ram:000a9292  mov r6,r28
ram:000a9294  zxh r28
ram:000a9296  mov r7,r26
ram:000a9298  mov r8,r27
ram:000a929a  zxh r27
ram:000a929c  mov r28,r17
ram:000a929e  mov r27,r16
ram:000a92a0  mov r16,r15
ram:000a92a2  add r17,r15
ram:000a92a4  addi -0xe9,r15,r0
ram:000a92a8  bgt 0x000a92ea
ram:000a92aa  mov r28,r29
ram:000a92ac  br 0x000a92d8
ram:000a92ae  LAB_ram_000a92ae: mov r29,r14
ram:000a92b0  addi 0x16,r14,r13
ram:000a92b4  mov r13,r12
ram:000a92b6  zxb r12
ram:000a92b8  mov r12,r11
ram:000a92ba  mov r11,r7
ram:000a92bc  mov r29,r10
ram:000a92be  mov r28,r17
ram:000a92c0  mov r10,r16
ram:000a92c2  sub r17,r16
ram:000a92c4  mov r16,r15
ram:000a92c6  add r26,r15
ram:000a92c8  mov r15,r8
ram:000a92ca  movea 0xa0,r0,r6
ram:000a92ce  mov 0x1,r9
ram:000a92d0  jarl 0x000a8f88,lp
ram:000a92d4  add 0x1,r29
ram:000a92d6  zxh r29
ram:000a92d8  LAB_ram_000a92d8: mov r29,r14
ram:000a92da  mov r28,r13
ram:000a92dc  mov r27,r12
ram:000a92de  mov r12,r11
ram:000a92e0  add r13,r11
ram:000a92e2  cmp r11,r14
ram:000a92e4  blt 0x000a92ae
ram:000a92e6  mov 0x1,r11
ram:000a92e8  br 0x000a92ec
ram:000a92ea  LAB_ram_000a92ea: mov 0x0,r11
ram:000a92ec  LAB_ram_000a92ec: mov r11,r10
ram:000a92ee  ld.w 0x10[sp],lp
ram:000a92f2  ld.w 0x0[sp],r29
ram:000a92f6  ld.w 0x4[sp],r28
ram:000a92fa  ld.w 0x8[sp],r27
ram:000a92fe  ld.w 0xc[sp],r26
ram:000a9302  addi 0x14,sp,sp
ram:000a9306  jmp [lp]
*/
