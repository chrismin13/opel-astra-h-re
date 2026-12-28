// IC_Store @ ram:00074f46  (280 bytes)

/* Puts a sample in the ring, or in all four places */

void IC_Store(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  log_begin(0xf,0x20);
  log_printf("IC::Store()+++\n");
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  uVar2 = CConsumptionBase_GetFuel(param_1,1,uVar2);
  uVar3 = CCounterInput_GetDelta(param_1 + 0xb0);
  if (param_2 == '\0') {
    uVar1 = 3;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xcc);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xd0);
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
  }
  else {
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = uVar2;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = uVar3;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  log_begin(0xf,0x20);
  log_printf("IC::Store()---\n");
  return;
}


/* ---- disassembly ----
ram:00074f46  add -0x10,sp
ram:00074f48  st.w lp,0xc[sp]
ram:00074f4c  st.w r27,0x8[sp]
ram:00074f50  st.w r28,0x4[sp]
ram:00074f54  st.w r29,0x0[sp]
ram:00074f58  mov r6,r29
ram:00074f5a  mov r7,r27
ram:00074f5c  zxb r27
ram:00074f5e  mov 0xf,r6
ram:00074f60  movea 0x20,r0,r7
ram:00074f64  jarl 0x0002e1e8,lp
ram:00074f68  mov 0xd0894,r6
ram:00074f6e  jarl 0x0002e230,lp
ram:00074f72  mov 0x0,r28
ram:00074f74  ld.bu 0xa4[r29],r17
ram:00074f78  cmp r0,r17
ram:00074f7a  be 0x00074f80
ram:00074f7c  mov 0x2,r10
ram:00074f7e  br 0x00074f82
ram:00074f80  LAB_ram_00074f80: mov 0x0,r10
ram:00074f82  LAB_ram_00074f82: mov r29,r6
ram:00074f84  mov r10,r8
ram:00074f86  mov 0x1,r7
ram:00074f88  jarl 0x00074616,lp
ram:00074f8c  mov r10,r28
ram:00074f8e  movea 0xb0,r29,r6
ram:00074f92  jarl 0x0007aa52,lp
ram:00074f96  mov r10,r8
ram:00074f98  mov r27,r16
ram:00074f9a  cmp r0,r16
ram:00074f9c  be 0x00074fd0
ram:00074f9e  mov 0x0,r9
ram:00074fa0  LAB_ram_00074fa0: mov r9,r14
ram:00074fa2  shl 0x3,r14
ram:00074fa4  mov r14,r15
ram:00074fa6  movea 0xd4,r29,r12
ram:00074faa  mov r15,r13
ram:00074fac  add r12,r13
ram:00074fae  st.w r28,0x0[r13]
ram:00074fb2  mov r9,r10
ram:00074fb4  shl 0x3,r10
ram:00074fb6  mov r10,r11
ram:00074fb8  movea 0xd4,r29,r16
ram:00074fbc  mov r11,r17
ram:00074fbe  add r16,r17
ram:00074fc0  st.w r8,0x4[r17]
ram:00074fc4  add 0x1,r9
ram:00074fc6  zxb r9
ram:00074fc8  mov r9,r15
ram:00074fca  cmp 0x4,r15
ram:00074fcc  bc 0x00074fa0
ram:00074fce  br 0x00075034
ram:00074fd0  LAB_ram_00074fd0: mov 0x3,r9
ram:00074fd2  LAB_ram_00074fd2: mov r9,r13
ram:00074fd4  shl 0x3,r13
ram:00074fd6  mov r13,r14
ram:00074fd8  movea 0xd4,r29,r11
ram:00074fdc  mov r14,r12
ram:00074fde  add r11,r12
ram:00074fe0  movea 0xd4,r29,r17
ram:00074fe4  addi -0x8,r17,r10
ram:00074fe8  mov r9,r15
ram:00074fea  shl 0x3,r15
ram:00074fec  mov r15,r16
ram:00074fee  mov r16,r14
ram:00074ff0  add r10,r14
ram:00074ff2  ld.w 0x0[r14],r13
ram:00074ff6  st.w r13,0x0[r12]
ram:00074ffa  mov r9,r11
ram:00074ffc  shl 0x3,r11
ram:00074ffe  mov r11,r12
ram:00075000  movea 0xd4,r29,r17
ram:00075004  mov r12,r10
ram:00075006  add r17,r10
ram:00075008  movea 0xd4,r29,r15
ram:0007500c  addi -0x8,r15,r16
ram:00075010  mov r9,r13
ram:00075012  shl 0x3,r13
ram:00075014  mov r13,r14
ram:00075016  mov r14,r12
ram:00075018  add r16,r12
ram:0007501a  ld.w 0x4[r12],r11
ram:0007501e  st.w r11,0x4[r10]
ram:00075022  add -0x1,r9
ram:00075024  zxb r9
ram:00075026  mov r9,r10
ram:00075028  cmp r0,r10
ram:0007502a  bh 0x00074fd2
ram:0007502c  st.w r28,0xd4[r29]
ram:00075030  st.w r8,0xd8[r29]
ram:00075034  LAB_ram_00075034: mov 0xf,r6
ram:00075036  movea 0x20,r0,r7
ram:0007503a  jarl 0x0002e1e8,lp
ram:0007503e  mov 0xd08a4,r6
ram:00075044  jarl 0x0002e230,lp
ram:00075048  ld.w 0xc[sp],lp
ram:0007504c  ld.w 0x0[sp],r29
ram:00075050  ld.w 0x4[sp],r28
ram:00075054  ld.w 0x8[sp],r27
ram:00075058  addi 0x10,sp,sp
ram:0007505c  jmp [lp]
*/
