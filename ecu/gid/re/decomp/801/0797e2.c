// FUN_ram_000797e2 @ ram:000797e2  (118 bytes)

void FUN_ram_000797e2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x15a] = &DAT_ram_000d5fa8;
    param_1[0x19e] = 0;
    param_1[0x112] = &DAT_ram_000d5fa8;
    param_1[0x156] = 0;
    param_1[0xca] = &DAT_ram_000d5fa8;
    param_1[0x10e] = 0;
    param_1[0x82] = &DAT_ram_000d5fa8;
    param_1[0xc6] = 0;
    param_1[0x3d] = &DAT_ram_000d5e10;
    param_1[0x81] = 0;
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000797e2  add -0x4,sp
ram:000797e4  st.w lp,0x0[sp]
ram:000797e8  mov r6,r10
ram:000797ea  cmp r0,r10
ram:000797ec  be 0x00079850
ram:000797ee  mov 0xd5fa8,r17
ram:000797f4  st.w r17,0x568[r10]
ram:000797f8  st.w r0,0x678[r10]
ram:000797fc  mov 0xd5fa8,r16
ram:00079802  st.w r16,0x448[r10]
ram:00079806  st.w r0,0x558[r10]
ram:0007980a  mov 0xd5fa8,r15
ram:00079810  st.w r15,0x328[r10]
ram:00079814  st.w r0,0x438[r10]
ram:00079818  mov 0xd5fa8,r14
ram:0007981e  st.w r14,0x208[r10]
ram:00079822  st.w r0,0x318[r10]
ram:00079826  mov 0xd5e10,r13
ram:0007982c  st.w r13,0xf4[r10]
ram:00079830  st.w r0,0x204[r10]
ram:00079834  mov 0xd9ddc,r12
ram:0007983a  st.w r12,0x0[r10]
ram:0007983e  st.w r0,0x4[r10]
ram:00079842  andi 0x1,r7,r11
ram:00079846  cmp r0,r11
ram:00079848  be 0x00079850
ram:0007984a  mov r10,r6
ram:0007984c  jarl 0x000b62e8,lp
ram:00079850  LAB_ram_00079850: ld.w 0x0[sp],lp
ram:00079854  add 0x4,sp
ram:00079856  jmp [lp]
*/
