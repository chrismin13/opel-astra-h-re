// FUN_ram_000a365e @ ram:000a365e  (268 bytes)

void FUN_ram_000a365e(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  
  uStack_11 = param_3;
  if (*(int *)(param_1 + 4) == 6) {
    local_14 = 0x46;
    uStack_13 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_12 = param_2;
    iVar1 = FUN_ram_0006e736(param_2,&uStack_c);
    if (iVar1 == 0) {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("SendKeyGroupFude: Could not map FU 0x%x to ECU node id",uStack_12);
    }
  }
  else {
    local_14 = 0x46;
    uStack_12 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_13 = param_2;
  }
  FUN_ram_0002ed06(DAT_ram_010414e0,8);
  log_printf("SendKeyGroupFude: KeyGroup FUDE [%x, %x, %x, %x, %x, %x] sent to node 0x%x",local_14,
             uStack_13,uStack_12,uStack_11,uStack_10,uStack_f,uStack_c);
  cs_post_message(0x78,&local_14,0xc);
  return;
}


/* ---- disassembly ----
ram:000a365e  addi -0x24,sp,sp
ram:000a3662  st.w lp,0x20[sp]
ram:000a3666  st.w r29,0x1c[sp]
ram:000a366a  mov r6,r11
ram:000a366c  mov r7,r12
ram:000a366e  movea 0x10,sp,r29
ram:000a3672  ld.w 0x4[r11],r17
ram:000a3676  cmp 0x6,r17
ram:000a3678  bne 0x000a36d4
ram:000a367a  movea 0x46,r0,r16
ram:000a367e  st.b r16,0x0[r29]
ram:000a3682  st.b r0,0x1[r29]
ram:000a3686  mov r12,r15
ram:000a3688  zxb r15
ram:000a368a  st.b r15,0x2[r29]
ram:000a368e  mov r8,r14
ram:000a3690  zxb r14
ram:000a3692  st.b r14,0x3[r29]
ram:000a3696  ld.bu 0x0[r11],r13
ram:000a369a  st.b r13,0x4[r29]
ram:000a369e  st.b r0,0x5[r29]
ram:000a36a2  ld.bu 0x2[r29],r12
ram:000a36a6  mov r12,r6
ram:000a36a8  movea 0x18,sp,r7
ram:000a36ac  jarl 0x0006e736,lp
ram:000a36b0  cmp r0,r10
ram:000a36b2  bne 0x000a3704
ram:000a36b4  movhi 0x104,r0,r6
ram:000a36b8  ld.w 0x14e0[r6],r6
ram:000a36bc  mov 0x1,r7
ram:000a36be  jarl 0x0002ed06,lp
ram:000a36c2  ld.bu 0x2[r29],r11
ram:000a36c6  mov r11,r7
ram:000a36c8  mov 0xdbcf8,r6
ram:000a36ce  jarl 0x0002ed62,lp
ram:000a36d2  br 0x000a3704
ram:000a36d4  LAB_ram_000a36d4: movea 0x46,r0,r10
ram:000a36d8  st.b r10,0x0[r29]
ram:000a36dc  mov r12,r17
ram:000a36de  zxb r17
ram:000a36e0  st.b r17,0x1[r29]
ram:000a36e4  st.b r0,0x2[r29]
ram:000a36e8  mov r8,r16
ram:000a36ea  zxb r16
ram:000a36ec  st.b r16,0x3[r29]
ram:000a36f0  ld.bu 0x0[r11],r15
ram:000a36f4  st.b r15,0x4[r29]
ram:000a36f8  st.b r0,0x5[r29]
ram:000a36fc  ld.w 0x4[r11],r14
ram:000a3700  st.w r14,0x18[sp]
ram:000a3704  LAB_ram_000a3704: movhi 0x104,r0,r6
ram:000a3708  ld.w 0x14e0[r6],r6
ram:000a370c  mov 0x8,r7
ram:000a370e  jarl 0x0002ed06,lp
ram:000a3712  ld.bu 0x0[r29],r13
ram:000a3716  mov r13,r7
ram:000a3718  ld.bu 0x1[r29],r12
ram:000a371c  mov r12,r8
ram:000a371e  ld.bu 0x2[r29],r11
ram:000a3722  mov r11,r9
ram:000a3724  ld.bu 0x3[r29],r10
ram:000a3728  st.w r10,0x0[sp]
ram:000a372c  ld.bu 0x4[r29],r17
ram:000a3730  st.w r17,0x4[sp]
ram:000a3734  ld.bu 0x5[r29],r16
ram:000a3738  st.w r16,0x8[sp]
ram:000a373c  ld.w 0x18[sp],r15
ram:000a3740  st.w r15,0xc[sp]
ram:000a3744  mov 0xdbd30,r6
ram:000a374a  jarl 0x0002ed62,lp
ram:000a374e  movea 0x10,sp,r7
ram:000a3752  movea 0x78,r0,r6
ram:000a3756  mov 0xc,r8
ram:000a3758  jarl 0x0003a4e6,lp
ram:000a375c  ld.w 0x20[sp],lp
ram:000a3760  ld.w 0x1c[sp],r29
ram:000a3764  addi 0x24,sp,sp
ram:000a3768  jmp [lp]
*/
