// FUN_ram_0005faa2 @ ram:0005faa2  (184 bytes)

void FUN_ram_0005faa2(int param_1,char param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_3 == (char *)0x0) {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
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
    FUN_ram_00069046(param_1);
    FUN_ram_0006852e(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005faa2  addi -0x1c,sp,sp
ram:0005faa6  st.w lp,0x18[sp]
ram:0005faaa  st.w r27,0x14[sp]
ram:0005faae  st.w r28,0x10[sp]
ram:0005fab2  st.w r29,0xc[sp]
ram:0005fab6  mov r6,r29
ram:0005fab8  mov r7,r27
ram:0005faba  mov r8,r28
ram:0005fabc  cmp r0,r28
ram:0005fabe  be 0x0005fb2a
ram:0005fac0  ld.bu 0x29[r29],r17
ram:0005fac4  cmp r0,r17
ram:0005fac6  bne 0x0005faf8
ram:0005fac8  ld.w 0x2c[r29],r10
ram:0005facc  mov 0x0,r7
ram:0005face  movea 0x80,r0,r14
ram:0005fad2  mov 0x0,r8
ram:0005fad4  ld.h 0x50[r10],r15
ram:0005fad8  st.w r14,0x0[sp]
ram:0005fadc  st.w r0,0x4[sp]
ram:0005fae0  st.w r0,0x8[sp]
ram:0005fae4  mov r15,r6
ram:0005fae6  ld.w 0x54[r10],r13
ram:0005faea  mov 0x5faf8,lp
ram:0005faf0  movea 0xd0,r0,r9
ram:0005faf4  add r29,r6
ram:0005faf6  jmp [r13]
ram:0005faf8  LAB_ram_0005faf8: st.b r27,0x39[r29]
ram:0005fafc  ld.bu 0x0[r28],r12
ram:0005fb00  andi 0xff,r27,r11
ram:0005fb04  cmp r0,r11
ram:0005fb06  st.b r12,0x38[r29]
ram:0005fb0a  bne 0x0005fb1c
ram:0005fb0c  cmp 0x3,r12
ram:0005fb0e  bne 0x0005fb16
ram:0005fb10  ld.bu 0x1[r28],r10
ram:0005fb14  br 0x0005fb18
ram:0005fb16  LAB_ram_0005fb16: mov 0x0,r10
ram:0005fb18  LAB_ram_0005fb18: st.b r10,0x3a[r29]
ram:0005fb1c  LAB_ram_0005fb1c: mov r29,r6
ram:0005fb1e  jarl 0x00069046,lp
ram:0005fb22  mov r29,r6
ram:0005fb24  jarl 0x0006852e,lp
ram:0005fb28  br 0x0005fb44
ram:0005fb2a  LAB_ram_0005fb2a: jarl 0x00050d98,lp
ram:0005fb2e  mov r10,r6
ram:0005fb30  mov 0x2,r7
ram:0005fb32  jarl 0x0002ea64,lp
ram:0005fb36  ld.bu 0x39[r29],r7
ram:0005fb3a  mov 0xd1488,r6
ram:0005fb40  jarl 0x0002eac0,lp
ram:0005fb44  LAB_ram_0005fb44: ld.w 0x14[sp],r27
ram:0005fb48  ld.w 0x10[sp],r28
ram:0005fb4c  ld.w 0xc[sp],r29
ram:0005fb50  ld.w 0x18[sp],lp
ram:0005fb54  addi 0x1c,sp,sp
ram:0005fb58  jmp [lp]
*/
