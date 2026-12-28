// FUN_ram_0005fa68 @ ram:0005fa68  (184 bytes)

void FUN_ram_0005fa68(int param_1,char param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_3 == (char *)0x0) {
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    log_printf("CTestScreen::SetScreen called with parameter screen out of bounds. Screentype: %x",
               *(undefined1 *)(param_1 + 0x39));
  }
  else {
    if (*(char *)(param_1 + 0x29) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,0,0,0xd0,0x80,0,0);
    }
    *(char *)(param_1 + 0x39) = param_2;
    cVar1 = *param_3;
    *(char *)(param_1 + 0x38) = cVar1;
    if (param_2 == '\0') {
      if (cVar1 == '\x03') {
        cVar1 = param_3[1];
      }
      else {
        cVar1 = '\0';
      }
      *(char *)(param_1 + 0x3a) = cVar1;
    }
    FUN_ram_0006900c(param_1);
    FUN_ram_000684f4(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005fa68  addi -0x1c,sp,sp
ram:0005fa6c  st.w lp,0x18[sp]
ram:0005fa70  st.w r27,0x14[sp]
ram:0005fa74  st.w r28,0x10[sp]
ram:0005fa78  st.w r29,0xc[sp]
ram:0005fa7c  mov r6,r29
ram:0005fa7e  mov r7,r27
ram:0005fa80  mov r8,r28
ram:0005fa82  cmp r0,r28
ram:0005fa84  be 0x0005faf0
ram:0005fa86  ld.bu 0x29[r29],r17
ram:0005fa8a  cmp r0,r17
ram:0005fa8c  bne 0x0005fabe
ram:0005fa8e  ld.w 0x2c[r29],r10
ram:0005fa92  mov 0x0,r7
ram:0005fa94  movea 0x80,r0,r14
ram:0005fa98  mov 0x0,r8
ram:0005fa9a  ld.h 0x50[r10],r15
ram:0005fa9e  st.w r14,0x0[sp]
ram:0005faa2  st.w r0,0x4[sp]
ram:0005faa6  st.w r0,0x8[sp]
ram:0005faaa  mov r15,r6
ram:0005faac  ld.w 0x54[r10],r13
ram:0005fab0  mov 0x5fabe,lp
ram:0005fab6  movea 0xd0,r0,r9
ram:0005faba  add r29,r6
ram:0005fabc  jmp [r13]
ram:0005fabe  LAB_ram_0005fabe: st.b r27,0x39[r29]
ram:0005fac2  ld.bu 0x0[r28],r12
ram:0005fac6  andi 0xff,r27,r11
ram:0005faca  cmp r0,r11
ram:0005facc  st.b r12,0x38[r29]
ram:0005fad0  bne 0x0005fae2
ram:0005fad2  cmp 0x3,r12
ram:0005fad4  bne 0x0005fadc
ram:0005fad6  ld.bu 0x1[r28],r10
ram:0005fada  br 0x0005fade
ram:0005fadc  LAB_ram_0005fadc: mov 0x0,r10
ram:0005fade  LAB_ram_0005fade: st.b r10,0x3a[r29]
ram:0005fae2  LAB_ram_0005fae2: mov r29,r6
ram:0005fae4  jarl 0x0006900c,lp
ram:0005fae8  mov r29,r6
ram:0005faea  jarl 0x000684f4,lp
ram:0005faee  br 0x0005fb0a
ram:0005faf0  LAB_ram_0005faf0: jarl 0x00050d76,lp
ram:0005faf4  mov r10,r6
ram:0005faf6  mov 0x2,r7
ram:0005faf8  jarl 0x0002ed06,lp
ram:0005fafc  ld.bu 0x39[r29],r7
ram:0005fb00  mov 0xd0464,r6
ram:0005fb06  jarl 0x0002ed62,lp
ram:0005fb0a  LAB_ram_0005fb0a: ld.w 0x14[sp],r27
ram:0005fb0e  ld.w 0x10[sp],r28
ram:0005fb12  ld.w 0xc[sp],r29
ram:0005fb16  ld.w 0x18[sp],lp
ram:0005fb1a  addi 0x1c,sp,sp
ram:0005fb1e  jmp [lp]
*/
