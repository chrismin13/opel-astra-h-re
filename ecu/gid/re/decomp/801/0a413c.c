// FUN_ram_000a413c @ ram:000a413c  (234 bytes)

void FUN_ram_000a413c(char param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char cStack_21;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  char cStack_18;
  undefined4 uStack_14;
  
  cStack_21 = '\0';
  if ((param_2 != 0) && (iVar1 = FUN_ram_0006e766(param_2 & 0xff,&cStack_21,auStack_20), iVar1 == 0)
     ) {
    cStack_21 = '\0';
  }
  if (cStack_21 != '\0') {
    uStack_1c = param_2;
    cStack_18 = param_1;
    uStack_14 = param_3;
    if ((DAT_ram_01041e10 == '\0') || (param_1 != 'k')) {
      FUN_ram_0002ea64(DAT_ram_01041e08,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x sent to FU 0x%x",param_1,
                 param_3,param_2);
      iVar1 = FUN_ram_0003a3a2(0x26,&uStack_1c,0xc);
      if (iVar1 == 0) {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("SendPushButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x, destFU 0x%x is supressed",0x6b
                 ,param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a413c  addi -0x24,sp,sp
ram:000a4140  st.w lp,0x20[sp]
ram:000a4144  st.w r27,0x1c[sp]
ram:000a4148  st.w r28,0x18[sp]
ram:000a414c  st.w r29,0x14[sp]
ram:000a4150  mov r6,r29
ram:000a4152  zxb r29
ram:000a4154  mov r7,r28
ram:000a4156  mov r8,r27
ram:000a4158  st.b r0,0x3[sp]
ram:000a415c  cmp r0,r28
ram:000a415e  be 0x000a417c
ram:000a4160  mov r28,r17
ram:000a4162  zxb r17
ram:000a4164  mov r17,r16
ram:000a4166  mov r16,r6
ram:000a4168  movea 0x3,sp,r7
ram:000a416c  movea 0x4,sp,r8
ram:000a4170  jarl 0x0006e766,lp
ram:000a4174  cmp r0,r10
ram:000a4176  bne 0x000a417c
ram:000a4178  st.b r0,0x3[sp]
ram:000a417c  LAB_ram_000a417c: ld.bu 0x3[sp],r15
ram:000a4180  cmp r0,r15
ram:000a4182  be 0x000a4210
ram:000a4184  st.w r28,0x8[sp]
ram:000a4188  st.b r29,0xc[sp]
ram:000a418c  st.w r27,0x10[sp]
ram:000a4190  movhi 0x104,r0,r14
ram:000a4194  ld.bu 0x1e10[r14],r14
ram:000a4198  cmp r0,r14
ram:000a419a  be 0x000a41c6
ram:000a419c  mov r29,r13
ram:000a419e  addi -0x6b,r13,r0
ram:000a41a2  bne 0x000a41c6
ram:000a41a4  movhi 0x104,r0,r6
ram:000a41a8  ld.w 0x1e08[r6],r6
ram:000a41ac  mov 0x8,r7
ram:000a41ae  jarl 0x0002ea64,lp
ram:000a41b2  mov r29,r12
ram:000a41b4  mov r12,r7
ram:000a41b6  mov r27,r8
ram:000a41b8  mov r28,r9
ram:000a41ba  mov 0xdcda0,r6
ram:000a41c0  jarl 0x0002eac0,lp
ram:000a41c4  br 0x000a4210
ram:000a41c6  LAB_ram_000a41c6: movhi 0x104,r0,r6
ram:000a41ca  ld.w 0x1e08[r6],r6
ram:000a41ce  mov 0x8,r7
ram:000a41d0  jarl 0x0002ea64,lp
ram:000a41d4  mov r29,r11
ram:000a41d6  mov r11,r7
ram:000a41d8  mov r27,r8
ram:000a41da  mov r28,r9
ram:000a41dc  mov 0xdcdf0,r6
ram:000a41e2  jarl 0x0002eac0,lp
ram:000a41e6  movea 0x8,sp,r7
ram:000a41ea  movea 0x26,r0,r6
ram:000a41ee  mov 0xc,r8
ram:000a41f0  jarl 0x0003a3a2,lp
ram:000a41f4  cmp r0,r10
ram:000a41f6  bne 0x000a4210
ram:000a41f8  movhi 0x104,r0,r6
ram:000a41fc  ld.w 0x1e08[r6],r6
ram:000a4200  mov 0x1,r7
ram:000a4202  jarl 0x0002ea64,lp
ram:000a4206  mov 0xdce34,r6
ram:000a420c  jarl 0x0002eac0,lp
ram:000a4210  LAB_ram_000a4210: ld.w 0x20[sp],lp
ram:000a4214  ld.w 0x14[sp],r29
ram:000a4218  ld.w 0x18[sp],r28
ram:000a421c  ld.w 0x1c[sp],r27
ram:000a4220  addi 0x24,sp,sp
ram:000a4224  jmp [lp]
*/
