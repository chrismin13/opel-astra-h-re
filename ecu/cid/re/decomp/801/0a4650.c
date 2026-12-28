// pm_vn_on @ ram:000a4650  (108 bytes)

/* (network, reason) LS network wanted */

void pm_vn_on(uint param_1,uint param_2)

{
  int iVar1;
  
  (&DAT_ram_010c2808)[(param_1 & 0xff) + (param_2 & 0xff) * 0xc] = 1;
  iVar1 = vn_activate(1,param_1 & 0xff);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    log_begin_module(DAT_ram_010c27d8,1);
    log_printf("Virtual Network activation on GMLAN failed with return code %d\n",iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a4650  add -0x8,sp
ram:000a4652  st.w lp,0x4[sp]
ram:000a4656  st.w r29,0x0[sp]
ram:000a465a  mov r6,r10
ram:000a465c  zxb r10
ram:000a465e  mov r7,r11
ram:000a4660  mov r11,r17
ram:000a4662  zxb r17
ram:000a4664  mulhi 0xc,r17,r16
ram:000a4668  mov r10,r14
ram:000a466a  add r16,r14
ram:000a466c  mov r14,r15
ram:000a466e  mov 0x10c2808,r12
ram:000a4674  mov r15,r13
ram:000a4676  add r12,r13
ram:000a4678  mov 0x1,r11
ram:000a467a  st.b r11,0x0[r13]
ram:000a467e  mov r10,r7
ram:000a4680  mov 0x1,r6
ram:000a4682  jarl 0x0000f426,lp
ram:000a4686  mov r10,r29
ram:000a4688  mov r29,r17
ram:000a468a  cmp r0,r17
ram:000a468c  be 0x000a46b0
ram:000a468e  mov r29,r16
ram:000a4690  cmp 0x1,r16
ram:000a4692  be 0x000a46b0
ram:000a4694  movhi 0x10c,r0,r6
ram:000a4698  ld.w 0x27d8[r6],r6
ram:000a469c  mov 0x1,r7
ram:000a469e  jarl 0x0002e1d4,lp
ram:000a46a2  mov r29,r15
ram:000a46a4  mov r15,r7
ram:000a46a6  mov 0xecc30,r6
ram:000a46ac  jarl 0x0002e230,lp
ram:000a46b0  LAB_ram_000a46b0: ld.w 0x4[sp],lp
ram:000a46b4  ld.w 0x0[sp],r29
ram:000a46b8  add 0x8,sp
ram:000a46ba  jmp [lp]
*/
