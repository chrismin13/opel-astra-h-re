// FUN_ram_0004e842 @ ram:0004e842  (214 bytes)

void FUN_ram_0004e842(int param_1,ushort param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0xff) {
    if (param_3 == '\0') {
      FUN_ram_0004e39a();
    }
    else {
      *(undefined2 *)(param_1 + 0x17e) = 0;
      FUN_ram_0004e47c(param_1,0);
      uVar2 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar2,2);
      log_printf(
                "WOD frame Change Page or Change Menu is not allowed to use cursor position \'Leave cursor were it is\'"
                );
    }
  }
  else if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x17e) = 0;
    FUN_ram_0004e47c(param_1,0);
    if (*(char *)(param_1 + 0x180) != '\0') {
      uVar2 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar2,2);
      log_printf("WOD frame with Cursorpositon 0x%X is not ok when control panel has been configured with \'RETURN\' switched off"
                 ,0);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x17d);
    if (param_2 == 0xfe) {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      FUN_ram_0004e39a();
      if (*(char *)(param_1 + 0x181) != '\0') {
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("WOD frame with Cursorpositon 0x%X is not ok when page control panel has been configured with \'MAIN\' switched off"
                   ,0xfe);
      }
    }
    else if (param_2 < bVar1) {
      *(ushort *)(param_1 + 0x17e) = param_2;
      FUN_ram_0004e47c(param_1,0);
    }
    else {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      FUN_ram_0004e39a();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004e842  add -0xc,sp
ram:0004e844  st.w lp,0x8[sp]
ram:0004e848  st.w r28,0x4[sp]
ram:0004e84c  st.w r29,0x0[sp]
ram:0004e850  mov r7,r29
ram:0004e852  zxb r29
ram:0004e854  zxb r8
ram:0004e856  mov r6,r28
ram:0004e858  mov 0x0,r7
ram:0004e85a  addi -0xff,r29,r0
ram:0004e85e  bne 0x0004e88a
ram:0004e860  cmp r0,r8
ram:0004e862  bne 0x0004e86a
ram:0004e864  jarl 0x0004e39a,lp
ram:0004e868  br 0x0004e908
ram:0004e86a  LAB_ram_0004e86a: st.h r0,0x17e[r28]
ram:0004e86e  jarl 0x0004e47c,lp
ram:0004e872  jarl 0x00050d76,lp
ram:0004e876  mov r10,r6
ram:0004e878  mov 0x2,r7
ram:0004e87a  jarl 0x0002ed06,lp
ram:0004e87e  mov 0xcd860,r6
ram:0004e884  jarl 0x0002ed62,lp
ram:0004e888  br 0x0004e908
ram:0004e88a  LAB_ram_0004e88a: cmp r0,r29
ram:0004e88c  bne 0x0004e8b8
ram:0004e88e  st.h r29,0x17e[r28]
ram:0004e892  jarl 0x0004e47c,lp
ram:0004e896  ld.bu 0x180[r28],r14
ram:0004e89a  cmp r0,r14
ram:0004e89c  be 0x0004e908
ram:0004e89e  jarl 0x00050d76,lp
ram:0004e8a2  mov r10,r6
ram:0004e8a4  mov 0x2,r7
ram:0004e8a6  jarl 0x0002ed06,lp
ram:0004e8aa  mov r29,r7
ram:0004e8ac  mov 0xcd8c8,r6
ram:0004e8b2  jarl 0x0002ed62,lp
ram:0004e8b6  br 0x0004e908
ram:0004e8b8  LAB_ram_0004e8b8: ld.bu 0x17d[r28],r13
ram:0004e8bc  addi -0xfe,r29,r0
ram:0004e8c0  bne 0x0004e8f0
ram:0004e8c2  addi -0x1,r13,r11
ram:0004e8c6  st.h r11,0x17e[r28]
ram:0004e8ca  jarl 0x0004e39a,lp
ram:0004e8ce  ld.bu 0x181[r28],r17
ram:0004e8d2  cmp r0,r17
ram:0004e8d4  be 0x0004e908
ram:0004e8d6  jarl 0x00050d76,lp
ram:0004e8da  mov r10,r6
ram:0004e8dc  mov 0x2,r7
ram:0004e8de  jarl 0x0002ed06,lp
ram:0004e8e2  mov r29,r7
ram:0004e8e4  mov 0xcd938,r6
ram:0004e8ea  jarl 0x0002ed62,lp
ram:0004e8ee  br 0x0004e908
ram:0004e8f0  LAB_ram_0004e8f0: cmp r13,r29
ram:0004e8f2  bc 0x0004e900
ram:0004e8f4  add -0x1,r13
ram:0004e8f6  st.h r13,0x17e[r28]
ram:0004e8fa  jarl 0x0004e39a,lp
ram:0004e8fe  br 0x0004e908
ram:0004e900  LAB_ram_0004e900: st.h r29,0x17e[r28]
ram:0004e904  jarl 0x0004e47c,lp
ram:0004e908  LAB_ram_0004e908: ld.w 0x4[sp],r28
ram:0004e90c  ld.w 0x0[sp],r29
ram:0004e910  ld.w 0x8[sp],lp
ram:0004e914  add 0xc,sp
ram:0004e916  jmp [lp]
*/
