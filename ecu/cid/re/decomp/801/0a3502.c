// Key_TranslateForEhu2 @ ram:000a3502  (204 bytes)

/* Other key codes for the EHU2 kind of radio; inferred: read in the code, not tried in the emulator
    */

uint Key_TranslateForEhu2(uint param_1)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    if ((param_1 == 0x83) &&
       ((iVar1 = Dah_GetMainOwner(), iVar1 == 0xd || (iVar1 = Dah_GetMainOwner(), iVar1 == 10)))) {
      param_1 = 0;
    }
    else {
      iVar1 = Key_GetEhu2Mode();
      if (iVar1 == 0) {
        if (((((param_1 == 0x6f) || (param_1 == 0x6e)) || (param_1 == 0x6c)) || (param_1 == 0x6d))
           && (param_1 = 0, DAT_ram_010c256c == 0)) {
          DAT_ram_010c256c = 2;
          Key_SendPushButton(0x6b,0x7e,2);
        }
      }
      else if (param_1 == 0x6e) {
        param_1 = 0x6b;
      }
      else if (param_1 == 0x6f) {
        param_1 = 0x6b;
      }
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a3502  add -0xc,sp
ram:000a3504  st.w lp,0x8[sp]
ram:000a3508  st.w r28,0x4[sp]
ram:000a350c  st.w r29,0x0[sp]
ram:000a3510  mov r6,r29
ram:000a3512  mov r29,r28
ram:000a3514  jarl 0x000392aa,lp
ram:000a3518  mov r10,r11
ram:000a351a  cmp r0,r11
ram:000a351c  be 0x000a35b2
ram:000a351e  addi -0x83,r29,r0
ram:000a3522  bne 0x000a353c
ram:000a3524  jarl 0x0003bde8,lp
ram:000a3528  mov r10,r11
ram:000a352a  cmp 0xd,r11
ram:000a352c  be 0x000a3538
ram:000a352e  jarl 0x0003bde8,lp
ram:000a3532  mov r10,r11
ram:000a3534  cmp 0xa,r11
ram:000a3536  bne 0x000a353c
ram:000a3538  LAB_ram_000a3538: mov 0x0,r28
ram:000a353a  br 0x000a35b2
ram:000a353c  LAB_ram_000a353c: jarl 0x000a3634,lp
ram:000a3540  mov r10,r11
ram:000a3542  cmp r0,r11
ram:000a3544  bne 0x000a3592
ram:000a3546  addi -0x6f,r29,r0
ram:000a354a  be 0x000a355e
ram:000a354c  addi -0x6e,r29,r0
ram:000a3550  be 0x000a355e
ram:000a3552  addi -0x6c,r29,r0
ram:000a3556  be 0x000a355e
ram:000a3558  addi -0x6d,r29,r0
ram:000a355c  bne 0x000a35b2
ram:000a355e  LAB_ram_000a355e: mov 0x0,r28
ram:000a3560  mov 0x10c2414,r16
ram:000a3566  addi 0x154,r16,r17
ram:000a356a  ld.w 0x4[r17],r15
ram:000a356e  cmp r0,r15
ram:000a3570  bne 0x000a35b2
ram:000a3572  mov 0x10c2414,r13
ram:000a3578  addi 0x154,r13,r14
ram:000a357c  mov 0x2,r12
ram:000a357e  st.w r12,0x4[r14]
ram:000a3582  movea 0x6b,r0,r6
ram:000a3586  movea 0x7e,r0,r7
ram:000a358a  mov 0x2,r8
ram:000a358c  jarl 0x000a2460,lp
ram:000a3590  br 0x000a35b2
ram:000a3592  LAB_ram_000a3592: mov r29,r11
ram:000a3594  movea 0x6e,r0,r18
ram:000a3598  cmp r18,r11
ram:000a359a  be 0x000a35aa
ram:000a359c  movea 0x6f,r0,r18
ram:000a35a0  cmp r18,r11
ram:000a35a2  bne 0x000a35b0
ram:000a35a4  movea 0x6b,r0,r28
ram:000a35a8  br 0x000a35b2
ram:000a35aa  LAB_ram_000a35aa: movea 0x6b,r0,r28
ram:000a35ae  br 0x000a35b2
ram:000a35b0  LAB_ram_000a35b0: mov r29,r28
ram:000a35b2  LAB_ram_000a35b2: mov r28,r11
ram:000a35b4  zxb r11
ram:000a35b6  mov r11,r10
ram:000a35b8  mov r10,r11
ram:000a35ba  zxb r11
ram:000a35bc  mov r11,r10
ram:000a35be  ld.w 0x8[sp],lp
ram:000a35c2  ld.w 0x0[sp],r29
ram:000a35c6  ld.w 0x4[sp],r28
ram:000a35ca  add 0xc,sp
ram:000a35cc  jmp [lp]
*/
