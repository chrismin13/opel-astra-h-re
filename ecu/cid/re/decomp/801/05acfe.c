// CGraphicalScale_ctorBase @ ram:0005acfe  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CGraphicalScale_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca374;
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
ram:0005acfe  add -0x8,sp
ram:0005ad00  st.w lp,0x4[sp]
ram:0005ad04  st.w r29,0x0[sp]
ram:0005ad08  mov r6,r29
ram:0005ad0a  cmp r0,r29
ram:0005ad0c  bne 0x0005ad1c
ram:0005ad0e  movea 0x68,r0,r6
ram:0005ad12  jarl 0x000b0a9c,lp
ram:0005ad16  mov r10,r29
ram:0005ad18  cmp r0,r29
ram:0005ad1a  be 0x0005ad44
ram:0005ad1c  LAB_ram_0005ad1c: mov r29,r6
ram:0005ad1e  jarl 0x00067b36,lp
ram:0005ad22  mov 0xca374,r17
ram:0005ad28  st.w r17,0x2c[r29]
ram:0005ad2c  mov 0x0,r10
ram:0005ad2e  LAB_ram_0005ad2e: mov r10,r16
ram:0005ad30  shl 0x2,r16
ram:0005ad32  add r29,r16
ram:0005ad34  st.w r0,0x30[r16]
ram:0005ad38  add 0x1,r10
ram:0005ad3a  zxb r10
ram:0005ad3c  cmp 0xd,r10
ram:0005ad3e  bc 0x0005ad2e
ram:0005ad40  st.h r0,0x64[r29]
ram:0005ad44  LAB_ram_0005ad44: mov r29,r10
ram:0005ad46  ld.w 0x0[sp],r29
ram:0005ad4a  ld.w 0x4[sp],lp
ram:0005ad4e  add 0x8,sp
ram:0005ad50  jmp [lp]
*/
