// FUN_ram_000a66ca @ ram:000a66ca  (150 bytes)

void FUN_ram_000a66ca(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  bVar1 = false;
  (&DAT_ram_01042210)[param_1 + (param_2 & 0xff) * 0xc] = 0;
  uVar3 = 0;
  do {
    if ((&DAT_ram_01042210)[param_1 + (uVar3 & 0xff) * 0xc] != '\0') {
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  if ((!bVar1) && (iVar2 = FUN_ram_0000f706(1,param_1), iVar2 != 0)) {
    FUN_ram_0002ea64(DAT_ram_010421e0,1);
    log_printf("Virtual Network deactivation on GMLAN failed with retrun code %d\n",iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000a66ca  add -0x8,sp
ram:000a66cc  st.w lp,0x4[sp]
ram:000a66d0  st.w r29,0x0[sp]
ram:000a66d4  mov r6,r9
ram:000a66d6  zxb r9
ram:000a66d8  mov 0x0,r8
ram:000a66da  mov r7,r17
ram:000a66dc  zxb r17
ram:000a66de  mulhi 0xc,r17,r16
ram:000a66e2  mov r9,r14
ram:000a66e4  add r16,r14
ram:000a66e6  mov r14,r15
ram:000a66e8  mov 0x1042210,r12
ram:000a66ee  mov r15,r13
ram:000a66f0  add r12,r13
ram:000a66f2  st.b r0,0x0[r13]
ram:000a66f6  mov 0x0,r12
ram:000a66f8  LAB_ram_000a66f8: mov r12,r11
ram:000a66fa  zxb r11
ram:000a66fc  mulhi 0xc,r11,r10
ram:000a6700  mov r9,r16
ram:000a6702  add r10,r16
ram:000a6704  mov r16,r17
ram:000a6706  mov 0x1042210,r14
ram:000a670c  mov r17,r15
ram:000a670e  add r14,r15
ram:000a6710  ld.bu 0x0[r15],r13
ram:000a6714  cmp r0,r13
ram:000a6716  be 0x000a671a
ram:000a6718  mov 0x1,r8
ram:000a671a  LAB_ram_000a671a: add 0x1,r12
ram:000a671c  cmp 0x3,r12
ram:000a671e  blt 0x000a66f8
ram:000a6720  mov r8,r12
ram:000a6722  cmp r0,r12
ram:000a6724  bne 0x000a6754
ram:000a6726  mov r9,r11
ram:000a6728  mov r11,r7
ram:000a672a  mov 0x1,r6
ram:000a672c  jarl 0x0000f706,lp
ram:000a6730  mov r10,r29
ram:000a6732  mov r29,r10
ram:000a6734  cmp r0,r10
ram:000a6736  be 0x000a6754
ram:000a6738  movhi 0x104,r0,r6
ram:000a673c  ld.w 0x21e0[r6],r6
ram:000a6740  mov 0x1,r7
ram:000a6742  jarl 0x0002ea64,lp
ram:000a6746  mov r29,r17
ram:000a6748  mov r17,r7
ram:000a674a  mov 0xf13e0,r6
ram:000a6750  jarl 0x0002eac0,lp
ram:000a6754  LAB_ram_000a6754: ld.w 0x4[sp],lp
ram:000a6758  ld.w 0x0[sp],r29
ram:000a675c  add 0x8,sp
ram:000a675e  jmp [lp]
*/
