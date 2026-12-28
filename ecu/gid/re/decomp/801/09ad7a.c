// FUN_ram_0009ad7a @ ram:0009ad7a  (188 bytes)

void FUN_ram_0009ad7a(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 == 0) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x7c) == 0)) {
        FUN_ram_0009ae78(param_1,param_1 + 0x80);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x18) + *(int *)(param_1 + 0x7c));
        iVar1 = FUN_ram_0009079e(param_1,*(undefined4 *)(param_1 + 0x7c),0);
        if (iVar1 == 0) {
          uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
          FUN_ram_0002ea64(uVar2,1);
          log_printf("Could not build screen\n");
        }
      }
    }
  }
  else if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  else {
    FUN_ram_0009ae78(param_1,param_1 + 0x62e8);
  }
  return;
}


/* ---- disassembly ----
ram:0009ad7a  add -0xc,sp
ram:0009ad7c  st.w lp,0x8[sp]
ram:0009ad80  st.w r28,0x4[sp]
ram:0009ad84  st.w r29,0x0[sp]
ram:0009ad88  mov r6,r29
ram:0009ad8a  mov r7,r28
ram:0009ad8c  zxb r28
ram:0009ad8e  jarl 0x00039a4c,lp
ram:0009ad92  cmp r0,r10
ram:0009ad94  be 0x0009adae
ram:0009ad96  mov r28,r17
ram:0009ad98  cmp r0,r17
ram:0009ad9a  be 0x0009ada8
ram:0009ad9c  mov r29,r6
ram:0009ad9e  movea 0x62e8,r29,r7
ram:0009ada2  jarl 0x0009ae78,lp
ram:0009ada6  br 0x0009ae26
ram:0009ada8  LAB_ram_0009ada8: st.w r0,0x7c[r29]
ram:0009adac  br 0x0009ae26
ram:0009adae  LAB_ram_0009adae: mov r28,r16
ram:0009adb0  cmp r0,r16
ram:0009adb2  be 0x0009ae26
ram:0009adb4  ld.bu 0x52[r29],r15
ram:0009adb8  cmp r0,r15
ram:0009adba  be 0x0009ae16
ram:0009adbc  ld.w 0x7c[r29],r14
ram:0009adc0  cmp r0,r14
ram:0009adc2  be 0x0009ae16
ram:0009adc4  ld.w 0x7c[r29],r13
ram:0009adc8  ld.w 0x0[r13],r13
ram:0009adcc  addi 0x18,r13,r13
ram:0009add0  ld.h 0x0[r13],r11
ram:0009add4  ld.w 0x7c[r29],r10
ram:0009add8  mov r11,r12
ram:0009adda  add r10,r12
ram:0009addc  mov r12,r6
ram:0009adde  ld.w 0x4[r13],r17
ram:0009ade2  mov 0x9adea,lp
ram:0009ade8  jmp [r17]
ram:0009adea  mov r29,r6
ram:0009adec  ld.w 0x7c[r29],r7
ram:0009adf0  mov 0x0,r8
ram:0009adf2  jarl 0x0009079e,lp
ram:0009adf6  cmp r0,r10
ram:0009adf8  bne 0x0009ae26
ram:0009adfa  ld.w 0x5c[r29],r6
ram:0009adfe  jarl 0x0002e9d0,lp
ram:0009ae02  mov r10,r6
ram:0009ae04  mov 0x1,r7
ram:0009ae06  jarl 0x0002ea64,lp
ram:0009ae0a  mov 0xdaf50,r6
ram:0009ae10  jarl 0x0002eac0,lp
ram:0009ae14  br 0x0009ae26
ram:0009ae16  LAB_ram_0009ae16: mov r29,r6
ram:0009ae18  movea 0x80,r29,r7
ram:0009ae1c  jarl 0x0009ae78,lp
ram:0009ae20  mov 0x1,r16
ram:0009ae22  st.b r16,0x52[r29]
ram:0009ae26  LAB_ram_0009ae26: ld.w 0x8[sp],lp
ram:0009ae2a  ld.w 0x0[sp],r29
ram:0009ae2e  ld.w 0x4[sp],r28
ram:0009ae32  add 0xc,sp
ram:0009ae34  jmp [lp]
*/
