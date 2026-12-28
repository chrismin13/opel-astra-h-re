// rtc_ram_read @ ram:000a83b2  (80 bytes)

/* (addr, buf, len), battery-backed RAM */

undefined4 rtc_ram_read(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar1 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar1 < (param_3 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
      *(undefined1 *)((uVar1 - param_1) + param_2) = (&DAT_ram_03ffa064)[uVar1];
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a83b2  zxh r6
ram:000a83b4  zxh r8
ram:000a83b6  mov r6,r17
ram:000a83b8  mov r8,r16
ram:000a83ba  mov r16,r15
ram:000a83bc  add r17,r15
ram:000a83be  addi -0xe9,r15,r0
ram:000a83c2  bgt 0x000a83fc
ram:000a83c4  mov r6,r9
ram:000a83c6  br 0x000a83ea
ram:000a83c8  LAB_ram_000a83c8: mov r9,r14
ram:000a83ca  mov r6,r13
ram:000a83cc  mov r14,r12
ram:000a83ce  sub r13,r12
ram:000a83d0  mov r12,r11
ram:000a83d2  add r7,r11
ram:000a83d4  mov 0x3ffa064,r17
ram:000a83da  mov r9,r10
ram:000a83dc  add r17,r10
ram:000a83de  ld.bu 0x0[r10],r16
ram:000a83e2  st.b r16,0x0[r11]
ram:000a83e6  add 0x1,r9
ram:000a83e8  zxh r9
ram:000a83ea  LAB_ram_000a83ea: mov r9,r15
ram:000a83ec  mov r6,r14
ram:000a83ee  mov r8,r13
ram:000a83f0  mov r13,r12
ram:000a83f2  add r14,r12
ram:000a83f4  cmp r12,r15
ram:000a83f6  blt 0x000a83c8
ram:000a83f8  mov 0x1,r11
ram:000a83fa  br 0x000a83fe
ram:000a83fc  LAB_ram_000a83fc: mov 0x0,r11
ram:000a83fe  LAB_ram_000a83fe: mov r11,r10
ram:000a8400  jmp [lp]
*/
