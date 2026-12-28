// FUN_ram_000358b8 @ ram:000358b8  (90 bytes)

bool FUN_ram_000358b8(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0003689a(&DAT_ram_01003f6c);
  return (1 << ((int)(uint)*(ushort *)(param_1 + 0x28) >> 0xc) & uVar1 & 0xffff) != 0;
}


/* ---- disassembly ----
ram:000358b8  add -0x8,sp
ram:000358ba  st.w lp,0x4[sp]
ram:000358be  st.w r29,0x0[sp]
ram:000358c2  mov r6,r29
ram:000358c4  mov 0x0,r11
ram:000358c6  mov 0x1003f6c,r6
ram:000358cc  jarl 0x0003689a,lp
ram:000358d0  mov r10,r11
ram:000358d2  ld.hu 0x28[r29],r17
ram:000358d6  mov r17,r16
ram:000358d8  sar 0xc,r16
ram:000358da  mov r16,r15
ram:000358dc  zxb r15
ram:000358de  mov r15,r12
ram:000358e0  mov r11,r14
ram:000358e2  mov r12,r13
ram:000358e4  mov 0x1,r11
ram:000358e6  mov r11,r12
ram:000358e8  shl r13,r12
ram:000358ec  mov r12,r10
ram:000358ee  and r14,r10
ram:000358f0  mov r10,r17
ram:000358f2  zxh r17
ram:000358f4  mov r17,r11
ram:000358f6  mov r11,r16
ram:000358f8  cmp r0,r16
ram:000358fa  bne 0x00035900
ram:000358fc  mov 0x0,r11
ram:000358fe  br 0x00035902
ram:00035900  LAB_ram_00035900: mov 0x1,r11
ram:00035902  LAB_ram_00035902: zxb r11
ram:00035904  mov r11,r10
ram:00035906  ld.w 0x4[sp],lp
ram:0003590a  ld.w 0x0[sp],r29
ram:0003590e  add 0x8,sp
ram:00035910  jmp [lp]
*/
