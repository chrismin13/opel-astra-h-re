// FUN_ram_000a665e @ ram:000a665e  (108 bytes)

void FUN_ram_000a665e(uint param_1,uint param_2)

{
  int iVar1;
  
  (&DAT_ram_01042210)[(param_1 & 0xff) + (param_2 & 0xff) * 0xc] = 1;
  iVar1 = FUN_ram_0000f37e(1,param_1 & 0xff);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    FUN_ram_0002ea64(DAT_ram_010421e0,1);
    log_printf("Virtual Network activation on GMLAN failed with return code %d\n",iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a665e  add -0x8,sp
ram:000a6660  st.w lp,0x4[sp]
ram:000a6664  st.w r29,0x0[sp]
ram:000a6668  mov r6,r10
ram:000a666a  zxb r10
ram:000a666c  mov r7,r11
ram:000a666e  mov r11,r17
ram:000a6670  zxb r17
ram:000a6672  mulhi 0xc,r17,r16
ram:000a6676  mov r10,r14
ram:000a6678  add r16,r14
ram:000a667a  mov r14,r15
ram:000a667c  mov 0x1042210,r12
ram:000a6682  mov r15,r13
ram:000a6684  add r12,r13
ram:000a6686  mov 0x1,r11
ram:000a6688  st.b r11,0x0[r13]
ram:000a668c  mov r10,r7
ram:000a668e  mov 0x1,r6
ram:000a6690  jarl 0x0000f37e,lp
ram:000a6694  mov r10,r29
ram:000a6696  mov r29,r17
ram:000a6698  cmp r0,r17
ram:000a669a  be 0x000a66be
ram:000a669c  mov r29,r16
ram:000a669e  cmp 0x1,r16
ram:000a66a0  be 0x000a66be
ram:000a66a2  movhi 0x104,r0,r6
ram:000a66a6  ld.w 0x21e0[r6],r6
ram:000a66aa  mov 0x1,r7
ram:000a66ac  jarl 0x0002ea64,lp
ram:000a66b0  mov r29,r15
ram:000a66b2  mov r15,r7
ram:000a66b4  mov 0xf13a0,r6
ram:000a66ba  jarl 0x0002eac0,lp
ram:000a66be  LAB_ram_000a66be: ld.w 0x4[sp],lp
ram:000a66c2  ld.w 0x0[sp],r29
ram:000a66c6  add 0x8,sp
ram:000a66c8  jmp [lp]
*/
