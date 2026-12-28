// FUN_ram_0009f886 @ ram:0009f886  (152 bytes)

void FUN_ram_0009f886(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetUnits()");
  *(undefined4 *)(param_1 + 8) = param_2;
  DAT_ram_0104582f = DAT_ram_0104582f & 0xfc | (byte)param_2 & 3;
  FUN_ram_000120a4(0xb);
  if ((param_3 != '\0') && (FUN_ram_0009ff2a(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009fc5e(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009f886  add -0x10,sp
ram:0009f888  st.w lp,0xc[sp]
ram:0009f88c  st.w r27,0x8[sp]
ram:0009f890  st.w r28,0x4[sp]
ram:0009f894  st.w r29,0x0[sp]
ram:0009f898  mov r6,r29
ram:0009f89a  mov r7,r27
ram:0009f89c  mov r8,r28
ram:0009f89e  zxb r28
ram:0009f8a0  jarl 0x00098400,lp
ram:0009f8a4  ld.w 0x5c[r10],r6
ram:0009f8a8  jarl 0x0002e9d0,lp
ram:0009f8ac  mov r10,r6
ram:0009f8ae  mov 0x8,r7
ram:0009f8b0  jarl 0x0002ea64,lp
ram:0009f8b4  mov 0xdb4c4,r6
ram:0009f8ba  jarl 0x0002eac0,lp
ram:0009f8be  st.w r27,0x8[r29]
ram:0009f8c2  mov r27,r17
ram:0009f8c4  zxb r17
ram:0009f8c6  mov r17,r16
ram:0009f8c8  movhi 0x104,r0,r15
ram:0009f8cc  ld.b 0x582f[r15],r15
ram:0009f8d0  movea 0xfc,r0,r18
ram:0009f8d4  and r18,r15
ram:0009f8d6  andi 0x3,r16,r14
ram:0009f8da  or r14,r15
ram:0009f8dc  movhi 0x104,r0,r1
ram:0009f8e0  st.b r15,0x582f[r1]
ram:0009f8e4  mov 0xb,r6
ram:0009f8e6  jarl 0x000120a4,lp
ram:0009f8ea  mov r28,r13
ram:0009f8ec  cmp r0,r13
ram:0009f8ee  be 0x0009f908
ram:0009f8f0  mov r29,r6
ram:0009f8f2  mov 0x0,r7
ram:0009f8f4  jarl 0x0009ff2a,lp
ram:0009f8f8  ld.bu 0x29[r29],r12
ram:0009f8fc  cmp r0,r12
ram:0009f8fe  bne 0x0009f908
ram:0009f900  mov r29,r6
ram:0009f902  mov 0x0,r7
ram:0009f904  jarl 0x0009fc5e,lp
ram:0009f908  LAB_ram_0009f908: ld.w 0xc[sp],lp
ram:0009f90c  ld.w 0x0[sp],r29
ram:0009f910  ld.w 0x4[sp],r28
ram:0009f914  ld.w 0x8[sp],r27
ram:0009f918  addi 0x10,sp,sp
ram:0009f91c  jmp [lp]
*/
