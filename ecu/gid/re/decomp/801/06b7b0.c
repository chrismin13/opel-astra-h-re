// FUN_ram_0006b7b0 @ ram:0006b7b0  (364 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0006b7b0(byte param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  bVar1 = false;
  while ((param_1 < 0x20 && (!bVar1))) {
    iVar2 = FUN_ram_0006b466(param_1,1);
    if (((iVar2 == 0) && (iVar2 = FUN_ram_0006b91c(param_1), iVar2 != 0)) ||
       ((iVar2 = FUN_ram_0006b466(param_1,6), iVar2 != 0 && (iVar2 = FUN_ram_0006c848(), iVar2 == 0)
        ))) {
      if (param_1 != 0) {
        FUN_ram_0006b48e(param_1,7);
      }
      param_1 = param_1 + 1;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar2 = FUN_ram_0006c394();
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01029ebc,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Writing values to physical EEPROM because page %d is dirty\n"
                 ,param_1);
      DAT_ram_01029ec4 = 1;
      DAT_ram_01029e8c = 6;
      DAT_ram_01029eb9 = param_1;
      FUN_ram_000a611c();
      FUN_ram_000a97a0(&DAT_ram_01029e8c,1);
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01029ebc,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Not writing dirty page %d, low power. eepromTaskState: %d\n"
                 ,param_1,DAT_ram_01029ec4);
    }
  }
  else {
    FUN_ram_00038d72(&local_14);
    FUN_ram_00038dec(&DAT_ram_01029ec8,DAT_ram_01029ec8,_DAT_ram_01029ecc,local_14,uStack_10);
    FUN_ram_0002ea64(DAT_ram_01029ebc,8);
    log_printf("EEPROM : eepromCheckDirtyAndWrite() finished no dirty pages left. Time = %d ms and %d us\n"
               ,DAT_ram_01029ec8,_DAT_ram_01029ecc & 0xffff);
    DAT_ram_01029ec4 = 0;
    FUN_ram_0006b29a();
  }
  return;
}


/* ---- disassembly ----
ram:0006b7b0  addi -0x18,sp,sp
ram:0006b7b4  st.w lp,0x14[sp]
ram:0006b7b8  st.w r28,0x10[sp]
ram:0006b7bc  st.w r29,0xc[sp]
ram:0006b7c0  mov r6,r29
ram:0006b7c2  zxb r29
ram:0006b7c4  mov 0x0,r28
ram:0006b7c6  br 0x0006b816
ram:0006b7c8  LAB_ram_0006b7c8: mov r29,r17
ram:0006b7ca  mov r17,r16
ram:0006b7cc  mov r16,r6
ram:0006b7ce  mov 0x1,r7
ram:0006b7d0  jarl 0x0006b466,lp
ram:0006b7d4  cmp r0,r10
ram:0006b7d6  bne 0x0006b7e4
ram:0006b7d8  mov r29,r15
ram:0006b7da  mov r15,r6
ram:0006b7dc  jarl 0x0006b91c,lp
ram:0006b7e0  cmp r0,r10
ram:0006b7e2  bne 0x0006b800
ram:0006b7e4  LAB_ram_0006b7e4: mov r29,r14
ram:0006b7e6  mov r14,r13
ram:0006b7e8  mov r13,r6
ram:0006b7ea  mov 0x6,r7
ram:0006b7ec  jarl 0x0006b466,lp
ram:0006b7f0  cmp r0,r10
ram:0006b7f2  be 0x0006b7fc
ram:0006b7f4  jarl 0x0006c848,lp
ram:0006b7f8  cmp r0,r10
ram:0006b7fa  be 0x0006b800
ram:0006b7fc  LAB_ram_0006b7fc: mov 0x1,r28
ram:0006b7fe  br 0x0006b816
ram:0006b800  LAB_ram_0006b800: mov r29,r12
ram:0006b802  cmp 0x1,r12
ram:0006b804  bc 0x0006b812
ram:0006b806  mov r29,r11
ram:0006b808  mov r11,r10
ram:0006b80a  mov r10,r6
ram:0006b80c  mov 0x7,r7
ram:0006b80e  jarl 0x0006b48e,lp
ram:0006b812  LAB_ram_0006b812: add 0x1,r29
ram:0006b814  zxb r29
ram:0006b816  LAB_ram_0006b816: mov r29,r17
ram:0006b818  addi -0x20,r17,r0
ram:0006b81c  bnc 0x0006b820
ram:0006b81e  br 0x0006b826
ram:0006b820  LAB_ram_0006b820: mov r28,r16
ram:0006b822  cmp r0,r16
ram:0006b824  be 0x0006b7c8
ram:0006b826  LAB_ram_0006b826: mov r28,r15
ram:0006b828  cmp r0,r15
ram:0006b82a  be 0x0006b8a4
ram:0006b82c  jarl 0x0006c394,lp
ram:0006b830  cmp r0,r10
ram:0006b832  bne 0x0006b87e
ram:0006b834  movhi 0x103,r0,r6
ram:0006b838  ld.w -0x6144[r6],r6
ram:0006b83c  mov 0x8,r7
ram:0006b83e  jarl 0x0002ea64,lp
ram:0006b842  mov r29,r14
ram:0006b844  mov r14,r7
ram:0006b846  mov 0xd36e4,r6
ram:0006b84c  jarl 0x0002eac0,lp
ram:0006b850  movhi 0x103,r0,r1
ram:0006b854  st.b r29,-0x6147[r1]
ram:0006b858  mov 0x1,r13
ram:0006b85a  movhi 0x103,r0,r1
ram:0006b85e  st.w r13,-0x613c[r1]
ram:0006b862  mov 0x6,r12
ram:0006b864  movhi 0x103,r0,r1
ram:0006b868  st.b r12,-0x6174[r1]
ram:0006b86c  jarl 0x000a611c,lp
ram:0006b870  mov 0x1029e8c,r6
ram:0006b876  mov 0x1,r7
ram:0006b878  jarl 0x000a97a0,lp
ram:0006b87c  br 0x0006b90a
ram:0006b87e  LAB_ram_0006b87e: movhi 0x103,r0,r6
ram:0006b882  ld.w -0x6144[r6],r6
ram:0006b886  mov 0x8,r7
ram:0006b888  jarl 0x0002ea64,lp
ram:0006b88c  mov r29,r11
ram:0006b88e  mov r11,r7
ram:0006b890  movhi 0x103,r0,r8
ram:0006b894  ld.w -0x613c[r8],r8
ram:0006b898  mov 0xd3744,r6
ram:0006b89e  jarl 0x0002eac0,lp
ram:0006b8a2  br 0x0006b90a
ram:0006b8a4  LAB_ram_0006b8a4: movea 0x4,sp,r6
ram:0006b8a8  jarl 0x00038d72,lp
ram:0006b8ac  mov 0x1029ec8,r10
ram:0006b8b2  ld.w 0x0[r10],r7
ram:0006b8b6  ld.w 0x4[r10],r8
ram:0006b8ba  movea 0x4,sp,r10
ram:0006b8be  ld.w 0x0[r10],r9
ram:0006b8c2  ld.w 0x8[sp],r10
ram:0006b8c6  st.w r10,0x0[sp]
ram:0006b8ca  mov 0x1029ec8,r6
ram:0006b8d0  jarl 0x00038dec,lp
ram:0006b8d4  movhi 0x103,r0,r6
ram:0006b8d8  ld.w -0x6144[r6],r6
ram:0006b8dc  mov 0x8,r7
ram:0006b8de  jarl 0x0002ea64,lp
ram:0006b8e2  movhi 0x103,r0,r7
ram:0006b8e6  ld.w -0x6138[r7],r7
ram:0006b8ea  movhi 0x103,r0,r17
ram:0006b8ee  ld.hu -0x6134[r17],r17
ram:0006b8f2  mov r17,r8
ram:0006b8f4  mov 0xd37a4,r6
ram:0006b8fa  jarl 0x0002eac0,lp
ram:0006b8fe  movhi 0x103,r0,r1
ram:0006b902  st.w r0,-0x613c[r1]
ram:0006b906  jarl 0x0006b29a,lp
ram:0006b90a  LAB_ram_0006b90a: ld.w 0x14[sp],lp
ram:0006b90e  ld.w 0xc[sp],r29
ram:0006b912  ld.w 0x10[sp],r28
ram:0006b916  addi 0x18,sp,sp
ram:0006b91a  jmp [lp]
*/
