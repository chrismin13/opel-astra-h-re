// FUN_ram_0004e864 @ ram:0004e864  (214 bytes)

void FUN_ram_0004e864(int param_1,ushort param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0xff) {
    if (param_3 == '\0') {
      FUN_ram_0004e49e(param_1,0);
    }
    else {
      *(undefined2 *)(param_1 + 0x17e) = 0;
      FUN_ram_0004e49e(param_1,0);
      uVar2 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar2,2);
      log_printf(
                "WOD frame Change Page or Change Menu is not allowed to use cursor position \'Leave cursor were it is\'"
                );
    }
  }
  else if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x17e) = 0;
    FUN_ram_0004e49e(param_1,0);
    if (*(char *)(param_1 + 0x180) != '\0') {
      uVar2 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar2,2);
      log_printf("WOD frame with Cursorpositon 0x%X is not ok when control panel has been configured with \'RETURN\' switched off"
                 ,0);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x17d);
    if (param_2 == 0xfe) {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      FUN_ram_0004e3bc();
      if (*(char *)(param_1 + 0x181) != '\0') {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("WOD frame with Cursorpositon 0x%X is not ok when page control panel has been configured with \'MAIN\' switched off"
                   ,0xfe);
      }
    }
    else if (param_2 < bVar1) {
      *(ushort *)(param_1 + 0x17e) = param_2;
      FUN_ram_0004e49e(param_1,0);
    }
    else {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      FUN_ram_0004e3bc();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004e864  add -0xc,sp
ram:0004e866  st.w lp,0x8[sp]
ram:0004e86a  st.w r28,0x4[sp]
ram:0004e86e  st.w r29,0x0[sp]
ram:0004e872  mov r7,r29
ram:0004e874  zxb r29
ram:0004e876  zxb r8
ram:0004e878  mov r6,r28
ram:0004e87a  mov 0x0,r7
ram:0004e87c  addi -0xff,r29,r0
ram:0004e880  bne 0x0004e8ac
ram:0004e882  cmp r0,r8
ram:0004e884  bne 0x0004e88c
ram:0004e886  jarl 0x0004e49e,lp
ram:0004e88a  br 0x0004e92a
ram:0004e88c  LAB_ram_0004e88c: st.h r0,0x17e[r28]
ram:0004e890  jarl 0x0004e49e,lp
ram:0004e894  jarl 0x00050d98,lp
ram:0004e898  mov r10,r6
ram:0004e89a  mov 0x2,r7
ram:0004e89c  jarl 0x0002ea64,lp
ram:0004e8a0  mov 0xce884,r6
ram:0004e8a6  jarl 0x0002eac0,lp
ram:0004e8aa  br 0x0004e92a
ram:0004e8ac  LAB_ram_0004e8ac: cmp r0,r29
ram:0004e8ae  bne 0x0004e8da
ram:0004e8b0  st.h r29,0x17e[r28]
ram:0004e8b4  jarl 0x0004e49e,lp
ram:0004e8b8  ld.bu 0x180[r28],r14
ram:0004e8bc  cmp r0,r14
ram:0004e8be  be 0x0004e92a
ram:0004e8c0  jarl 0x00050d98,lp
ram:0004e8c4  mov r10,r6
ram:0004e8c6  mov 0x2,r7
ram:0004e8c8  jarl 0x0002ea64,lp
ram:0004e8cc  mov r29,r7
ram:0004e8ce  mov 0xce8ec,r6
ram:0004e8d4  jarl 0x0002eac0,lp
ram:0004e8d8  br 0x0004e92a
ram:0004e8da  LAB_ram_0004e8da: ld.bu 0x17d[r28],r13
ram:0004e8de  addi -0xfe,r29,r0
ram:0004e8e2  bne 0x0004e912
ram:0004e8e4  addi -0x1,r13,r11
ram:0004e8e8  st.h r11,0x17e[r28]
ram:0004e8ec  jarl 0x0004e3bc,lp
ram:0004e8f0  ld.bu 0x181[r28],r17
ram:0004e8f4  cmp r0,r17
ram:0004e8f6  be 0x0004e92a
ram:0004e8f8  jarl 0x00050d98,lp
ram:0004e8fc  mov r10,r6
ram:0004e8fe  mov 0x2,r7
ram:0004e900  jarl 0x0002ea64,lp
ram:0004e904  mov r29,r7
ram:0004e906  mov 0xce95c,r6
ram:0004e90c  jarl 0x0002eac0,lp
ram:0004e910  br 0x0004e92a
ram:0004e912  LAB_ram_0004e912: cmp r13,r29
ram:0004e914  bc 0x0004e922
ram:0004e916  add -0x1,r13
ram:0004e918  st.h r13,0x17e[r28]
ram:0004e91c  jarl 0x0004e3bc,lp
ram:0004e920  br 0x0004e92a
ram:0004e922  LAB_ram_0004e922: st.h r29,0x17e[r28]
ram:0004e926  jarl 0x0004e49e,lp
ram:0004e92a  LAB_ram_0004e92a: ld.w 0x4[sp],r28
ram:0004e92e  ld.w 0x0[sp],r29
ram:0004e932  ld.w 0x8[sp],lp
ram:0004e936  add 0xc,sp
ram:0004e938  jmp [lp]
*/
