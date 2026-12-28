// FUN_ram_00078b8c @ ram:00078b8c  (182 bytes)

void FUN_ram_00078b8c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  uVar4 = *(undefined4 *)(param_1 + 0xb0);
  uVar1 = *(undefined1 *)(param_1 + 0xac);
  iVar3 = rtc_ram_read(*(undefined2 *)(iVar2 + 4),param_1 + 0xb0,4);
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar2 + 6),param_1 + 0xac,1);
  if (iVar2 == 0 || iVar3 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC reading Absolute_Consumption counter failed");
    *(undefined4 *)(param_1 + 0xb0) = uVar4;
    *(undefined1 *)(param_1 + 0xac) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00078b8c  addi -0x18,sp,sp
ram:00078b90  st.w lp,0x14[sp]
ram:00078b94  st.w r25,0x10[sp]
ram:00078b98  st.w r26,0xc[sp]
ram:00078b9c  st.w r27,0x8[sp]
ram:00078ba0  st.w r28,0x4[sp]
ram:00078ba4  st.w r29,0x0[sp]
ram:00078ba8  mov r6,r29
ram:00078baa  mov 0x1,r28
ram:00078bac  ld.w 0x64[r29],r10
ram:00078bb0  addi 0x60,r10,r10
ram:00078bb4  ld.h 0x0[r10],r16
ram:00078bb8  mov r16,r17
ram:00078bba  add r29,r17
ram:00078bbc  mov r17,r6
ram:00078bbe  ld.w 0x8[r29],r7
ram:00078bc2  ld.w 0x4[r10],r15
ram:00078bc6  mov 0x78bce,lp
ram:00078bcc  jmp [r15]
ram:00078bce  mov r10,r27
ram:00078bd0  ld.w 0xb0[r29],r26
ram:00078bd4  ld.bu 0xac[r29],r25
ram:00078bd8  ld.hu 0x4[r27],r14
ram:00078bdc  mov r14,r6
ram:00078bde  movea 0xb0,r29,r7
ram:00078be2  mov 0x4,r8
ram:00078be4  jarl 0x000a922a,lp
ram:00078be8  cmp r0,r10
ram:00078bea  bne 0x00078bee
ram:00078bec  mov 0x0,r28
ram:00078bee  LAB_ram_00078bee: ld.hu 0x6[r27],r13
ram:00078bf2  mov r13,r6
ram:00078bf4  movea 0xac,r29,r7
ram:00078bf8  mov 0x1,r8
ram:00078bfa  jarl 0x000a922a,lp
ram:00078bfe  cmp r0,r10
ram:00078c00  bne 0x00078c04
ram:00078c02  mov 0x0,r28
ram:00078c04  LAB_ram_00078c04: mov r28,r12
ram:00078c06  cmp r0,r12
ram:00078c08  bne 0x00078c24
ram:00078c0a  mov r29,r6
ram:00078c0c  mov 0x1,r7
ram:00078c0e  mov 0xd5b9c,r8
ram:00078c14  jarl 0x000711e2,lp
ram:00078c18  st.w r26,0xb0[r29]
ram:00078c1c  mov r25,r11
ram:00078c1e  zxb r11
ram:00078c20  st.b r11,0xac[r29]
ram:00078c24  LAB_ram_00078c24: ld.w 0x14[sp],lp
ram:00078c28  ld.w 0x0[sp],r29
ram:00078c2c  ld.w 0x4[sp],r28
ram:00078c30  ld.w 0x8[sp],r27
ram:00078c34  ld.w 0xc[sp],r26
ram:00078c38  ld.w 0x10[sp],r25
ram:00078c3c  addi 0x18,sp,sp
ram:00078c40  jmp [lp]
*/
