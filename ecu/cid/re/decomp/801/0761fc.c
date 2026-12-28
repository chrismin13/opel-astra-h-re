// OAT_UpdateEngineTempState @ ram:000761fc  (94 bytes)

/* Engine warm at coolant >= 73 C, cold again below 71 C (ignition on only) */

void OAT_UpdateEngineTempState(int param_1)

{
  int iVar1;
  
  iVar1 = CBcFunction_GetIgnition(param_1);
  if (iVar1 == 0) {
    iVar1 = CInputCoolant_Get(param_1 + 0x9c);
    if ((iVar1 < 0x49) && ((iVar1 < 0x47 || (*(char *)(param_1 + 0x75) != '\x01')))) {
      *(undefined1 *)(param_1 + 0x75) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x75) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000761fc  add -0xc,sp
ram:000761fe  st.w lp,0x8[sp]
ram:00076202  st.w r28,0x4[sp]
ram:00076206  st.w r29,0x0[sp]
ram:0007620a  mov r6,r29
ram:0007620c  mov r29,r6
ram:0007620e  jarl 0x0006f716,lp
ram:00076212  cmp r0,r10
ram:00076214  bne 0x0007624a
ram:00076216  movea 0x46,r0,r28
ram:0007621a  movea 0x9c,r29,r6
ram:0007621e  jarl 0x0007a96c,lp
ram:00076222  mov r28,r17
ram:00076224  addi 0x3,r17,r16
ram:00076228  mov r10,r15
ram:0007622a  cmp r15,r16
ram:0007622c  ble 0x0007623e
ram:0007622e  mov r28,r14
ram:00076230  mov r10,r13
ram:00076232  cmp r13,r14
ram:00076234  bge 0x00076246
ram:00076236  ld.bu 0x75[r29],r12
ram:0007623a  cmp 0x1,r12
ram:0007623c  bne 0x00076246
ram:0007623e  LAB_ram_0007623e: mov 0x1,r11
ram:00076240  st.b r11,0x75[r29]
ram:00076244  br 0x0007624a
ram:00076246  LAB_ram_00076246: st.b r0,0x75[r29]
ram:0007624a  LAB_ram_0007624a: ld.w 0x8[sp],lp
ram:0007624e  ld.w 0x0[sp],r29
ram:00076252  ld.w 0x4[sp],r28
ram:00076256  add 0xc,sp
ram:00076258  jmp [lp]
*/
