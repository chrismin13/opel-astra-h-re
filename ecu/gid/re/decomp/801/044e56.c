// FUN_ram_00044e56 @ ram:00044e56  (294 bytes)

void FUN_ram_00044e56(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  short sStack_16;
  
  uStack_19 = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  uVar1 = FUN_ram_00043c2e(param_1);
  uVar2 = FUN_ram_0004498c(param_1);
  FUN_ram_000ab8e0(&uStack_19,&uStack_18,&uStack_17);
  uVar3 = FUN_ram_000426d2();
  uVar3 = FUN_ram_00049248(uVar3);
  iVar4 = FUN_ram_00042782();
  FUN_ram_00047b2c(iVar4 + 10,&sStack_16);
  iVar4 = FUN_ram_00042782();
  FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  log_printf("Temperatures @;%d:%d:%d; LCD_MASTER_TEMP;%d; LCD_SLAVE_TEMP;%d; TLCD_Average;%d; Heater model;%d; TLCD_Corrected;%d; Temp_LED;%d; Temp_Board;%d; Contrast commanded PWM;%d; Heater status flag;%d\n"
             ,uStack_19,uStack_18,uStack_17,(int)*(short *)(param_1 + 300),
             (int)*(short *)(param_1 + 0x12e),uVar1,uVar3,uVar2,(int)*(short *)(param_1 + 0x134),
             (int)*(short *)(param_1 + 0x130),(int)sStack_16,(undefined1)DAT_ram_01045db8);
  return;
}


/* ---- disassembly ----
ram:00044e56  addi -0x40,sp,sp
ram:00044e5a  st.w lp,0x3c[sp]
ram:00044e5e  st.w r26,0x38[sp]
ram:00044e62  st.w r27,0x34[sp]
ram:00044e66  st.w r28,0x30[sp]
ram:00044e6a  st.w r29,0x2c[sp]
ram:00044e6e  mov r6,r29
ram:00044e70  st.b r0,0x27[sp]
ram:00044e74  st.b r0,0x28[sp]
ram:00044e78  st.b r0,0x29[sp]
ram:00044e7c  mov r29,r6
ram:00044e7e  jarl 0x00043c2e,lp
ram:00044e82  mov r10,r28
ram:00044e84  mov r29,r6
ram:00044e86  jarl 0x0004498c,lp
ram:00044e8a  mov r10,r27
ram:00044e8c  movea 0x27,sp,r6
ram:00044e90  movea 0x28,sp,r7
ram:00044e94  movea 0x29,sp,r8
ram:00044e98  jarl 0x000ab8e0,lp
ram:00044e9c  jarl 0x000426d2,lp
ram:00044ea0  mov r10,r6
ram:00044ea2  jarl 0x00049248,lp
ram:00044ea6  mov r10,r26
ram:00044ea8  jarl 0x00042782,lp
ram:00044eac  movea 0xa,r10,r6
ram:00044eb0  movea 0x2a,sp,r7
ram:00044eb4  jarl 0x00047b2c,lp
ram:00044eb8  jarl 0x00042782,lp
ram:00044ebc  ld.w 0x4[r10],r6
ram:00044ec0  mov 0x8,r7
ram:00044ec2  jarl 0x0002ea64,lp
ram:00044ec6  movhi 0x104,r0,r17
ram:00044eca  ld.w 0x5d9c[r17],r17
ram:00044ece  cmp r0,r17
ram:00044ed0  bne 0x00044ee6
ram:00044ed2  mov 0x1,r16
ram:00044ed4  movhi 0x104,r0,r1
ram:00044ed8  st.w r16,0x5d9c[r1]
ram:00044edc  mov 0x1045da0,r6
ram:00044ee2  jarl 0x0004275e,lp
ram:00044ee6  LAB_ram_00044ee6: mov 0x1045da0,lp
ram:00044eec  ld.bu 0x27[sp],r15
ram:00044ef0  mov r15,r7
ram:00044ef2  ld.bu 0x28[sp],r14
ram:00044ef6  mov r14,r8
ram:00044ef8  ld.bu 0x29[sp],r13
ram:00044efc  mov r13,r9
ram:00044efe  ld.h 0x12c[r29],r12
ram:00044f02  st.w r12,0x0[sp]
ram:00044f06  movea 0x12c,r29,r10
ram:00044f0a  addi 0x2,r10,r11
ram:00044f0e  ld.h 0x0[r11],r17
ram:00044f12  st.w r17,0x4[sp]
ram:00044f16  mov r28,r16
ram:00044f18  st.w r16,0x8[sp]
ram:00044f1c  mov r26,r15
ram:00044f1e  st.w r15,0xc[sp]
ram:00044f22  mov r27,r14
ram:00044f24  st.w r14,0x10[sp]
ram:00044f28  movea 0x12c,r29,r10
ram:00044f2c  addi 0x8,r10,r11
ram:00044f30  ld.h 0x0[r11],r10
ram:00044f34  st.w r10,0x14[sp]
ram:00044f38  movea 0x12c,r29,r10
ram:00044f3c  addi 0x4,r10,r11
ram:00044f40  ld.h 0x0[r11],r10
ram:00044f44  st.w r10,0x18[sp]
ram:00044f48  ld.h 0x2a[sp],r11
ram:00044f4c  st.w r11,0x1c[sp]
ram:00044f50  ld.bu 0x18[lp],r10
ram:00044f54  st.w r10,0x20[sp]
ram:00044f58  mov 0xcc5b8,r6
ram:00044f5e  jarl 0x0002eac0,lp
ram:00044f62  ld.w 0x3c[sp],lp
ram:00044f66  ld.w 0x2c[sp],r29
ram:00044f6a  ld.w 0x30[sp],r28
ram:00044f6e  ld.w 0x34[sp],r27
ram:00044f72  ld.w 0x38[sp],r26
ram:00044f76  addi 0x40,sp,sp
ram:00044f7a  jmp [lp]
*/
