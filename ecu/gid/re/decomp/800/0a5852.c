// FUN_ram_000a5852 @ ram:000a5852  (150 bytes)

void FUN_ram_000a5852(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  bVar1 = false;
  (&DAT_ram_010418e8)[param_1 + (param_2 & 0xff) * 0xc] = 0;
  uVar3 = 0;
  do {
    if ((&DAT_ram_010418e8)[param_1 + (uVar3 & 0xff) * 0xc] != '\0') {
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  if ((!bVar1) && (iVar2 = FUN_ram_0000f706(1,param_1), iVar2 != 0)) {
    FUN_ram_0002ed06(DAT_ram_010418b8,1);
    log_printf("Virtual Network deactivation on GMLAN failed with retrun code %d\n",iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000a5852  add -0x8,sp
ram:000a5854  st.w lp,0x4[sp]
ram:000a5858  st.w r29,0x0[sp]
ram:000a585c  mov r6,r9
ram:000a585e  zxb r9
ram:000a5860  mov 0x0,r8
ram:000a5862  mov r7,r17
ram:000a5864  zxb r17
ram:000a5866  mulhi 0xc,r17,r16
ram:000a586a  mov r9,r14
ram:000a586c  add r16,r14
ram:000a586e  mov r14,r15
ram:000a5870  mov 0x10418e8,r12
ram:000a5876  mov r15,r13
ram:000a5878  add r12,r13
ram:000a587a  st.b r0,0x0[r13]
ram:000a587e  mov 0x0,r12
ram:000a5880  LAB_ram_000a5880: mov r12,r11
ram:000a5882  zxb r11
ram:000a5884  mulhi 0xc,r11,r10
ram:000a5888  mov r9,r16
ram:000a588a  add r10,r16
ram:000a588c  mov r16,r17
ram:000a588e  mov 0x10418e8,r14
ram:000a5894  mov r17,r15
ram:000a5896  add r14,r15
ram:000a5898  ld.bu 0x0[r15],r13
ram:000a589c  cmp r0,r13
ram:000a589e  be 0x000a58a2
ram:000a58a0  mov 0x1,r8
ram:000a58a2  LAB_ram_000a58a2: add 0x1,r12
ram:000a58a4  cmp 0x3,r12
ram:000a58a6  blt 0x000a5880
ram:000a58a8  mov r8,r12
ram:000a58aa  cmp r0,r12
ram:000a58ac  bne 0x000a58dc
ram:000a58ae  mov r9,r11
ram:000a58b0  mov r11,r7
ram:000a58b2  mov 0x1,r6
ram:000a58b4  jarl 0x0000f706,lp
ram:000a58b8  mov r10,r29
ram:000a58ba  mov r29,r10
ram:000a58bc  cmp r0,r10
ram:000a58be  be 0x000a58dc
ram:000a58c0  movhi 0x104,r0,r6
ram:000a58c4  ld.w 0x18b8[r6],r6
ram:000a58c8  mov 0x1,r7
ram:000a58ca  jarl 0x0002ed06,lp
ram:000a58ce  mov r29,r17
ram:000a58d0  mov r17,r7
ram:000a58d2  mov 0xf0048,r6
ram:000a58d8  jarl 0x0002ed62,lp
ram:000a58dc  LAB_ram_000a58dc: ld.w 0x4[sp],lp
ram:000a58e0  ld.w 0x0[sp],r29
ram:000a58e4  add 0x8,sp
ram:000a58e6  jmp [lp]
*/
