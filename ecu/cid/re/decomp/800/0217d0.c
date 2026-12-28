// theft_021728 @ ram:000217d0  (148 bytes)

/* Theft protection, not analysed */

void theft_021728(short param_1,char param_2)

{
  if (param_2 != '\0') {
    if (param_1 == DAT_ram_01082be4) {
      DAT_ram_01083cac = DAT_ram_01083cac + '\x01';
    }
    else {
      DAT_ram_01083cad = DAT_ram_01083cad + '\x01';
    }
  }
  log_begin_module(DAT_ram_01080010,8);
  log_printf("ID Check (id=%04x, valid=%d, self=%d, other=%d)\n",param_1,param_2,DAT_ram_01083cac,
             DAT_ram_01083cad);
  return;
}


/* ---- disassembly ----
ram:000217d0  add -0x10,sp
ram:000217d2  st.w lp,0xc[sp]
ram:000217d6  st.w r28,0x8[sp]
ram:000217da  st.w r29,0x4[sp]
ram:000217de  mov r6,r29
ram:000217e0  zxh r29
ram:000217e2  mov r7,r28
ram:000217e4  zxb r28
ram:000217e6  mov r28,r17
ram:000217e8  cmp r0,r17
ram:000217ea  be 0x0002181c
ram:000217ec  mov r29,r16
ram:000217ee  movhi 0x108,r0,r15
ram:000217f2  ld.hu 0x2be4[r15],r15
ram:000217f6  cmp r15,r16
ram:000217f8  bne 0x0002180c
ram:000217fa  mov 0x1083cac,r10
ram:00021800  ld.bu 0x0[r10],r14
ram:00021804  add 0x1,r14
ram:00021806  st.b r14,0x0[r10]
ram:0002180a  br 0x0002181c
ram:0002180c  LAB_ram_0002180c: mov 0x1083cad,r10
ram:00021812  ld.bu 0x0[r10],r13
ram:00021816  add 0x1,r13
ram:00021818  st.b r13,0x0[r10]
ram:0002181c  LAB_ram_0002181c: movhi 0x108,r0,r6
ram:00021820  ld.w 0x10[r6],r6
ram:00021824  mov 0x8,r7
ram:00021826  jarl 0x0002e1c2,lp
ram:0002182a  mov r29,r12
ram:0002182c  mov r12,r7
ram:0002182e  mov r28,r11
ram:00021830  mov r11,r8
ram:00021832  movhi 0x108,r0,r10
ram:00021836  ld.bu 0x3cac[r10],r10
ram:0002183a  mov r10,r9
ram:0002183c  movhi 0x108,r0,r17
ram:00021840  ld.bu 0x3cad[r17],r17
ram:00021844  st.w r17,0x0[sp]
ram:00021848  mov 0xbc3ad,r6
ram:0002184e  jarl 0x0002e21e,lp
ram:00021852  ld.w 0xc[sp],lp
ram:00021856  ld.w 0x4[sp],r29
ram:0002185a  ld.w 0x8[sp],r28
ram:0002185e  addi 0x10,sp,sp
ram:00021862  jmp [lp]
*/
