// FUN_ram_0003f876 @ ram:0003f876  (184 bytes)

undefined4 FUN_ram_0003f876(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a85e(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f876  add -0xc,sp
ram:0003f878  st.w lp,0x8[sp]
ram:0003f87c  st.w r28,0x4[sp]
ram:0003f880  st.w r29,0x0[sp]
ram:0003f884  mov r7,r29
ram:0003f886  zxb r9
ram:0003f888  mov 0x0,r28
ram:0003f88a  mov r9,r17
ram:0003f88c  cmp r0,r17
ram:0003f88e  be 0x0003f8d4
ram:0003f890  mov r29,r7
ram:0003f892  movea 0x99,r0,r6
ram:0003f896  mov 0x1,r8
ram:0003f898  jarl 0x0006a85e,lp
ram:0003f89c  mov r10,r11
ram:0003f89e  cmp r0,r11
ram:0003f8a0  be 0x0003f8ce
ram:0003f8a2  addi 0x1,r29,r16
ram:0003f8a6  mov r16,r7
ram:0003f8a8  movea 0x98,r0,r6
ram:0003f8ac  mov 0x1,r8
ram:0003f8ae  jarl 0x0006a85e,lp
ram:0003f8b2  mov r10,r11
ram:0003f8b4  cmp r0,r11
ram:0003f8b6  be 0x0003f8ce
ram:0003f8b8  addi 0x2,r29,r15
ram:0003f8bc  mov r15,r7
ram:0003f8be  movea 0x9a,r0,r6
ram:0003f8c2  mov 0x1,r8
ram:0003f8c4  jarl 0x0006a85e,lp
ram:0003f8c8  mov r10,r11
ram:0003f8ca  cmp r0,r11
ram:0003f8cc  bne 0x0003f916
ram:0003f8ce  LAB_ram_0003f8ce: movea 0x22,r0,r28
ram:0003f8d2  br 0x0003f916
ram:0003f8d4  LAB_ram_0003f8d4: mov r29,r7
ram:0003f8d6  movea 0x99,r0,r6
ram:0003f8da  mov 0x1,r8
ram:0003f8dc  jarl 0x0006aab0,lp
ram:0003f8e0  mov r10,r11
ram:0003f8e2  cmp r0,r11
ram:0003f8e4  be 0x0003f912
ram:0003f8e6  addi 0x1,r29,r14
ram:0003f8ea  mov r14,r7
ram:0003f8ec  movea 0x98,r0,r6
ram:0003f8f0  mov 0x1,r8
ram:0003f8f2  jarl 0x0006aab0,lp
ram:0003f8f6  mov r10,r11
ram:0003f8f8  cmp r0,r11
ram:0003f8fa  be 0x0003f912
ram:0003f8fc  addi 0x2,r29,r13
ram:0003f900  mov r13,r7
ram:0003f902  movea 0x9a,r0,r6
ram:0003f906  mov 0x1,r8
ram:0003f908  jarl 0x0006aab0,lp
ram:0003f90c  mov r10,r11
ram:0003f90e  cmp r0,r11
ram:0003f910  bne 0x0003f916
ram:0003f912  LAB_ram_0003f912: movea 0x22,r0,r28
ram:0003f916  LAB_ram_0003f916: mov r28,r12
ram:0003f918  mov r12,r11
ram:0003f91a  zxb r11
ram:0003f91c  mov r11,r10
ram:0003f91e  ld.w 0x8[sp],lp
ram:0003f922  ld.w 0x0[sp],r29
ram:0003f926  ld.w 0x4[sp],r28
ram:0003f92a  add 0xc,sp
ram:0003f92c  jmp [lp]
*/
