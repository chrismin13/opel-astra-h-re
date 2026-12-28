// CIconBase_ctor @ ram:000515cc  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CIconBase_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8c9c;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000515cc  add -0x8,sp
ram:000515ce  st.w lp,0x4[sp]
ram:000515d2  st.w r29,0x0[sp]
ram:000515d6  mov r6,r29
ram:000515d8  cmp r0,r29
ram:000515da  bne 0x000515ea
ram:000515dc  movea 0x68,r0,r6
ram:000515e0  jarl 0x000b0a9c,lp
ram:000515e4  mov r10,r29
ram:000515e6  cmp r0,r29
ram:000515e8  be 0x00051612
ram:000515ea  LAB_ram_000515ea: mov r29,r6
ram:000515ec  jarl 0x00067b36,lp
ram:000515f0  mov 0xc8c9c,r17
ram:000515f6  st.w r17,0x2c[r29]
ram:000515fa  mov 0x0,r10
ram:000515fc  LAB_ram_000515fc: mov r10,r16
ram:000515fe  shl 0x2,r16
ram:00051600  add r29,r16
ram:00051602  st.w r0,0x30[r16]
ram:00051606  add 0x1,r10
ram:00051608  zxb r10
ram:0005160a  cmp 0xd,r10
ram:0005160c  bc 0x000515fc
ram:0005160e  st.h r0,0x64[r29]
ram:00051612  LAB_ram_00051612: mov r29,r10
ram:00051614  ld.w 0x0[sp],r29
ram:00051618  ld.w 0x4[sp],lp
ram:0005161c  add 0x8,sp
ram:0005161e  jmp [lp]
*/
