// FUN_ram_000a57e6 @ ram:000a57e6  (108 bytes)

void FUN_ram_000a57e6(uint param_1,uint param_2)

{
  int iVar1;
  
  (&DAT_ram_010418e8)[(param_1 & 0xff) + (param_2 & 0xff) * 0xc] = 1;
  iVar1 = FUN_ram_0000f37e(1,param_1 & 0xff);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    FUN_ram_0002ed06(DAT_ram_010418b8,1);
    log_printf("Virtual Network activation on GMLAN failed with return code %d\n",iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a57e6  add -0x8,sp
ram:000a57e8  st.w lp,0x4[sp]
ram:000a57ec  st.w r29,0x0[sp]
ram:000a57f0  mov r6,r10
ram:000a57f2  zxb r10
ram:000a57f4  mov r7,r11
ram:000a57f6  mov r11,r17
ram:000a57f8  zxb r17
ram:000a57fa  mulhi 0xc,r17,r16
ram:000a57fe  mov r10,r14
ram:000a5800  add r16,r14
ram:000a5802  mov r14,r15
ram:000a5804  mov 0x10418e8,r12
ram:000a580a  mov r15,r13
ram:000a580c  add r12,r13
ram:000a580e  mov 0x1,r11
ram:000a5810  st.b r11,0x0[r13]
ram:000a5814  mov r10,r7
ram:000a5816  mov 0x1,r6
ram:000a5818  jarl 0x0000f37e,lp
ram:000a581c  mov r10,r29
ram:000a581e  mov r29,r17
ram:000a5820  cmp r0,r17
ram:000a5822  be 0x000a5846
ram:000a5824  mov r29,r16
ram:000a5826  cmp 0x1,r16
ram:000a5828  be 0x000a5846
ram:000a582a  movhi 0x104,r0,r6
ram:000a582e  ld.w 0x18b8[r6],r6
ram:000a5832  mov 0x1,r7
ram:000a5834  jarl 0x0002ed06,lp
ram:000a5838  mov r29,r15
ram:000a583a  mov r15,r7
ram:000a583c  mov 0xf0008,r6
ram:000a5842  jarl 0x0002ed62,lp
ram:000a5846  LAB_ram_000a5846: ld.w 0x4[sp],lp
ram:000a584a  ld.w 0x0[sp],r29
ram:000a584e  add 0x8,sp
ram:000a5850  jmp [lp]
*/
