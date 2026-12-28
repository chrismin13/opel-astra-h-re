// FuRuCom_RequestBuffer @ ram:0006d922  (206 bytes)

/* Allocates a buffer for a unit and answers with BUFFER_RESPONSE (0x4B Main, 0x42 BC, 0x43
   Settings) */

undefined4 FuRuCom_RequestBuffer(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  iVar2 = 0;
  local_10 = FuRuCom_AllocBuffer((short)param_1[1]);
  if (local_10 == 0) {
    FuRuCom_LogOutOfBuffers();
  }
  else {
    *(undefined4 *)(local_10 + 0xc) = 0x18;
    *(undefined4 *)(local_10 + 0x10) = DAT_ram_010d3fac;
  }
  if (*param_1 == 0xc) {
    iVar2 = cs_post_message(0x4b,&local_10,4);
  }
  else if (*param_1 == 4) {
    iVar2 = cs_post_message(0x42,&local_10,4);
  }
  else if (*param_1 == 0xd) {
    iVar2 = cs_post_message(0x43,&local_10,4);
  }
  else {
    FuRuCom_ResetBuffer(local_10);
  }
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006d922  add -0x10,sp
ram:0006d924  st.w lp,0xc[sp]
ram:0006d928  st.w r28,0x8[sp]
ram:0006d92c  st.w r29,0x4[sp]
ram:0006d930  mov r6,r28
ram:0006d932  mov 0x0,r29
ram:0006d934  mov 0x2,r11
ram:0006d936  ld.hu 0x4[r28],r17
ram:0006d93a  mov r17,r6
ram:0006d93c  jarl 0x0006d1d6,lp
ram:0006d940  st.w r10,0x0[sp]
ram:0006d944  ld.w 0x0[sp],r16
ram:0006d948  cmp r0,r16
ram:0006d94a  bne 0x0006d952
ram:0006d94c  jarl 0x0006d014,lp
ram:0006d950  br 0x0006d96e
ram:0006d952  LAB_ram_0006d952: ld.w 0x0[sp],r15
ram:0006d956  movea 0x18,r0,r14
ram:0006d95a  st.w r14,0xc[r15]
ram:0006d95e  ld.w 0x0[sp],r13
ram:0006d962  movhi 0x10d,r0,r12
ram:0006d966  ld.w 0x3fac[r12],r12
ram:0006d96a  st.w r12,0x10[r13]
ram:0006d96e  LAB_ram_0006d96e: ld.w 0x0[r28],r11
ram:0006d972  cmp 0xc,r11
ram:0006d974  bne 0x0006d98a
ram:0006d976  movea 0x0,sp,r7
ram:0006d97a  movea 0x4b,r0,r6
ram:0006d97e  mov 0x4,r8
ram:0006d980  jarl 0x00039be2,lp
ram:0006d984  mov r10,r11
ram:0006d986  mov r11,r29
ram:0006d988  br 0x0006d9ca
ram:0006d98a  LAB_ram_0006d98a: ld.w 0x0[r28],r10
ram:0006d98e  cmp 0x4,r10
ram:0006d990  bne 0x0006d9a6
ram:0006d992  movea 0x0,sp,r7
ram:0006d996  movea 0x42,r0,r6
ram:0006d99a  mov 0x4,r8
ram:0006d99c  jarl 0x00039be2,lp
ram:0006d9a0  mov r10,r11
ram:0006d9a2  mov r11,r29
ram:0006d9a4  br 0x0006d9ca
ram:0006d9a6  LAB_ram_0006d9a6: ld.w 0x0[r28],r17
ram:0006d9aa  cmp 0xd,r17
ram:0006d9ac  bne 0x0006d9c2
ram:0006d9ae  movea 0x0,sp,r7
ram:0006d9b2  movea 0x43,r0,r6
ram:0006d9b6  mov 0x4,r8
ram:0006d9b8  jarl 0x00039be2,lp
ram:0006d9bc  mov r10,r11
ram:0006d9be  mov r11,r29
ram:0006d9c0  br 0x0006d9ca
ram:0006d9c2  LAB_ram_0006d9c2: ld.w 0x0[sp],r6
ram:0006d9c6  jarl 0x0006cf9a,lp
ram:0006d9ca  LAB_ram_0006d9ca: mov r29,r16
ram:0006d9cc  cmp r0,r16
ram:0006d9ce  be 0x0006d9d4
ram:0006d9d0  mov 0x0,r11
ram:0006d9d2  br 0x0006d9d6
ram:0006d9d4  LAB_ram_0006d9d4: mov 0x2,r11
ram:0006d9d6  LAB_ram_0006d9d6: mov r11,r15
ram:0006d9d8  mov r15,r11
ram:0006d9da  zxb r11
ram:0006d9dc  mov r11,r10
ram:0006d9de  ld.w 0xc[sp],lp
ram:0006d9e2  ld.w 0x4[sp],r29
ram:0006d9e6  ld.w 0x8[sp],r28
ram:0006d9ea  addi 0x10,sp,sp
ram:0006d9ee  jmp [lp]
*/
