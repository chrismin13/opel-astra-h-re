// FUN_ram_000a3372 @ ram:000a3372  (234 bytes)

void FUN_ram_000a3372(char param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char cStack_21;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  char cStack_18;
  undefined4 uStack_14;
  
  cStack_21 = '\0';
  if ((param_2 != 0) && (iVar1 = FUN_ram_0006e6aa(param_2 & 0xff,&cStack_21,auStack_20), iVar1 == 0)
     ) {
    cStack_21 = '\0';
  }
  if (cStack_21 != '\0') {
    uStack_1c = param_2;
    cStack_18 = param_1;
    uStack_14 = param_3;
    if ((DAT_ram_010414e8 == '\0') || (param_1 != 'k')) {
      FUN_ram_0002ed06(DAT_ram_010414e0,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x sent to FU 0x%x",param_1,
                 param_3,param_2);
      iVar1 = FUN_ram_0003a638(0x26,&uStack_1c,0xc);
      if (iVar1 == 0) {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("SendPushButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x, destFU 0x%x is supressed",0x6b
                 ,param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a3372  addi -0x24,sp,sp
ram:000a3376  st.w lp,0x20[sp]
ram:000a337a  st.w r27,0x1c[sp]
ram:000a337e  st.w r28,0x18[sp]
ram:000a3382  st.w r29,0x14[sp]
ram:000a3386  mov r6,r29
ram:000a3388  zxb r29
ram:000a338a  mov r7,r28
ram:000a338c  mov r8,r27
ram:000a338e  st.b r0,0x3[sp]
ram:000a3392  cmp r0,r28
ram:000a3394  be 0x000a33b2
ram:000a3396  mov r28,r17
ram:000a3398  zxb r17
ram:000a339a  mov r17,r16
ram:000a339c  mov r16,r6
ram:000a339e  movea 0x3,sp,r7
ram:000a33a2  movea 0x4,sp,r8
ram:000a33a6  jarl 0x0006e6aa,lp
ram:000a33aa  cmp r0,r10
ram:000a33ac  bne 0x000a33b2
ram:000a33ae  st.b r0,0x3[sp]
ram:000a33b2  LAB_ram_000a33b2: ld.bu 0x3[sp],r15
ram:000a33b6  cmp r0,r15
ram:000a33b8  be 0x000a3446
ram:000a33ba  st.w r28,0x8[sp]
ram:000a33be  st.b r29,0xc[sp]
ram:000a33c2  st.w r27,0x10[sp]
ram:000a33c6  movhi 0x104,r0,r14
ram:000a33ca  ld.bu 0x14e8[r14],r14
ram:000a33ce  cmp r0,r14
ram:000a33d0  be 0x000a33fc
ram:000a33d2  mov r29,r13
ram:000a33d4  addi -0x6b,r13,r0
ram:000a33d8  bne 0x000a33fc
ram:000a33da  movhi 0x104,r0,r6
ram:000a33de  ld.w 0x14e0[r6],r6
ram:000a33e2  mov 0x8,r7
ram:000a33e4  jarl 0x0002ed06,lp
ram:000a33e8  mov r29,r12
ram:000a33ea  mov r12,r7
ram:000a33ec  mov r27,r8
ram:000a33ee  mov r28,r9
ram:000a33f0  mov 0xdbb28,r6
ram:000a33f6  jarl 0x0002ed62,lp
ram:000a33fa  br 0x000a3446
ram:000a33fc  LAB_ram_000a33fc: movhi 0x104,r0,r6
ram:000a3400  ld.w 0x14e0[r6],r6
ram:000a3404  mov 0x8,r7
ram:000a3406  jarl 0x0002ed06,lp
ram:000a340a  mov r29,r11
ram:000a340c  mov r11,r7
ram:000a340e  mov r27,r8
ram:000a3410  mov r28,r9
ram:000a3412  mov 0xdbb78,r6
ram:000a3418  jarl 0x0002ed62,lp
ram:000a341c  movea 0x8,sp,r7
ram:000a3420  movea 0x26,r0,r6
ram:000a3424  mov 0xc,r8
ram:000a3426  jarl 0x0003a638,lp
ram:000a342a  cmp r0,r10
ram:000a342c  bne 0x000a3446
ram:000a342e  movhi 0x104,r0,r6
ram:000a3432  ld.w 0x14e0[r6],r6
ram:000a3436  mov 0x1,r7
ram:000a3438  jarl 0x0002ed06,lp
ram:000a343c  mov 0xdbbbc,r6
ram:000a3442  jarl 0x0002ed62,lp
ram:000a3446  LAB_ram_000a3446: ld.w 0x20[sp],lp
ram:000a344a  ld.w 0x14[sp],r29
ram:000a344e  ld.w 0x18[sp],r28
ram:000a3452  ld.w 0x1c[sp],r27
ram:000a3456  addi 0x24,sp,sp
ram:000a345a  jmp [lp]
*/
