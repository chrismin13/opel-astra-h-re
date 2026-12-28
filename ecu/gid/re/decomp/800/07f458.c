// FUN_ram_0007f458 @ ram:0007f458  (242 bytes)

void FUN_ram_0007f458(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x29,param_1,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read timer mode 1 failed");
  }
  iVar1 = rtc_ram_read(0x2d,param_1 + 1,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read timer mode 2 failed");
  }
  iVar1 = rtc_ram_read(0x31,param_1 + 2,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read timer mode 3 failed");
  }
  iVar1 = rtc_ram_read(0x35,param_1 + 8,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read timestamp failed");
  }
  iVar1 = rtc_ram_read(0x39,param_1 + 9,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  iVar1 = FUN_ram_000a75a4();
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007f458  add -0x8,sp
ram:0007f45a  st.w lp,0x4[sp]
ram:0007f45e  st.w r29,0x0[sp]
ram:0007f462  mov r6,r29
ram:0007f464  mov r29,r7
ram:0007f466  movea 0x29,r0,r6
ram:0007f46a  mov 0x4,r8
ram:0007f46c  jarl 0x000a83b2,lp
ram:0007f470  cmp r0,r10
ram:0007f472  bne 0x0007f486
ram:0007f474  mov 0xf,r6
ram:0007f476  mov 0x1,r7
ram:0007f478  jarl 0x0002ed1a,lp
ram:0007f47c  mov 0xd5c24,r6
ram:0007f482  jarl 0x0002ed62,lp
ram:0007f486  LAB_ram_0007f486: addi 0x4,r29,r17
ram:0007f48a  mov r17,r7
ram:0007f48c  movea 0x2d,r0,r6
ram:0007f490  mov 0x4,r8
ram:0007f492  jarl 0x000a83b2,lp
ram:0007f496  cmp r0,r10
ram:0007f498  bne 0x0007f4ac
ram:0007f49a  mov 0xf,r6
ram:0007f49c  mov 0x1,r7
ram:0007f49e  jarl 0x0002ed1a,lp
ram:0007f4a2  mov 0xd5c44,r6
ram:0007f4a8  jarl 0x0002ed62,lp
ram:0007f4ac  LAB_ram_0007f4ac: addi 0x8,r29,r16
ram:0007f4b0  mov r16,r7
ram:0007f4b2  movea 0x31,r0,r6
ram:0007f4b6  mov 0x4,r8
ram:0007f4b8  jarl 0x000a83b2,lp
ram:0007f4bc  cmp r0,r10
ram:0007f4be  bne 0x0007f4d2
ram:0007f4c0  mov 0xf,r6
ram:0007f4c2  mov 0x1,r7
ram:0007f4c4  jarl 0x0002ed1a,lp
ram:0007f4c8  mov 0xd5c64,r6
ram:0007f4ce  jarl 0x0002ed62,lp
ram:0007f4d2  LAB_ram_0007f4d2: movea 0x20,r29,r7
ram:0007f4d6  movea 0x35,r0,r6
ram:0007f4da  mov 0x4,r8
ram:0007f4dc  jarl 0x000a83b2,lp
ram:0007f4e0  cmp r0,r10
ram:0007f4e2  bne 0x0007f4f6
ram:0007f4e4  mov 0xf,r6
ram:0007f4e6  mov 0x1,r7
ram:0007f4e8  jarl 0x0002ed1a,lp
ram:0007f4ec  mov 0xd5c08,r6
ram:0007f4f2  jarl 0x0002ed62,lp
ram:0007f4f6  LAB_ram_0007f4f6: movea 0x24,r29,r7
ram:0007f4fa  movea 0x39,r0,r6
ram:0007f4fe  mov 0x1,r8
ram:0007f500  jarl 0x000a83b2,lp
ram:0007f504  cmp r0,r10
ram:0007f506  bne 0x0007f51a
ram:0007f508  mov 0xf,r6
ram:0007f50a  mov 0x1,r7
ram:0007f50c  jarl 0x0002ed1a,lp
ram:0007f510  mov 0xd5c84,r6
ram:0007f516  jarl 0x0002ed62,lp
ram:0007f51a  LAB_ram_0007f51a: jarl 0x000a75a4,lp
ram:0007f51e  cmp r0,r10
ram:0007f520  be 0x0007f53e
ram:0007f522  st.w r0,0x0[r29]
ram:0007f526  addi 0x4,r29,r15
ram:0007f52a  st.w r0,0x0[r15]
ram:0007f52e  addi 0x8,r29,r14
ram:0007f532  st.w r0,0x0[r14]
ram:0007f536  st.w r0,0x20[r29]
ram:0007f53a  st.w r0,0x24[r29]
ram:0007f53e  LAB_ram_0007f53e: ld.w 0x4[sp],lp
ram:0007f542  ld.w 0x0[sp],r29
ram:0007f546  add 0x8,sp
ram:0007f548  jmp [lp]
*/
