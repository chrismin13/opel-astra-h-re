// FUN_ram_000a44e0 @ ram:000a44e0  (102 bytes)

void FUN_ram_000a44e0(char param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039cee();
  if (iVar1 != 0) {
    if (param_1 == '\0') {
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xfb;
      FUN_ram_000120a4(0);
      DAT_ram_01041800 = 0;
    }
    else {
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 4;
      FUN_ram_000120a4(0);
      DAT_ram_01041800 = 0x7e;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a44e0  add -0x8,sp
ram:000a44e2  st.w lp,0x4[sp]
ram:000a44e6  st.w r29,0x0[sp]
ram:000a44ea  mov r6,r29
ram:000a44ec  zxb r29
ram:000a44ee  jarl 0x00039cee,lp
ram:000a44f2  cmp r0,r10
ram:000a44f4  be 0x000a453a
ram:000a44f6  mov r29,r17
ram:000a44f8  cmp r0,r17
ram:000a44fa  be 0x000a451e
ram:000a44fc  movhi 0x104,r0,r1
ram:000a4500  set1 0x2,0x4eb4[r1]
ram:000a4504  mov 0x0,r6
ram:000a4506  jarl 0x000120a4,lp
ram:000a450a  mov 0x1041774,r15
ram:000a4510  addi 0x84,r15,r16
ram:000a4514  movea 0x7e,r0,r14
ram:000a4518  st.w r14,0x8[r16]
ram:000a451c  br 0x000a453a
ram:000a451e  LAB_ram_000a451e: movhi 0x104,r0,r1
ram:000a4522  clr1 0x2,0x4eb4[r1]
ram:000a4526  mov 0x0,r6
ram:000a4528  jarl 0x000120a4,lp
ram:000a452c  mov 0x1041774,r12
ram:000a4532  addi 0x84,r12,r13
ram:000a4536  st.w r0,0x8[r13]
ram:000a453a  LAB_ram_000a453a: ld.w 0x4[sp],lp
ram:000a453e  ld.w 0x0[sp],r29
ram:000a4542  add 0x8,sp
ram:000a4544  jmp [lp]
*/
