// bsp_adc_ratio @ ram:000a900e  (168 bytes)

/* Library, not used */

undefined4 bsp_adc_ratio(char param_1,char param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar2 = bsp_adc_present();
  if (iVar2 == 0) {
    uVar5 = 0xf;
  }
  else if (param_2 < 0) {
    uVar1 = bsp_adc_read((int)param_1);
    *param_3 = uVar1;
  }
  else {
    uVar3 = bsp_adc_read((int)param_2);
    if (uVar3 < 0x4001) {
      uVar5 = 0xe;
    }
    else {
      uVar4 = bsp_adc_read((int)param_1);
      if (uVar4 < uVar3) {
        *param_3 = (short)((uVar4 << 0x10) / uVar3);
      }
      else {
        *param_3 = 0xffff;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000a900e  addi -0x14,sp,sp
ram:000a9012  st.w lp,0x10[sp]
ram:000a9016  st.w r26,0xc[sp]
ram:000a901a  st.w r27,0x8[sp]
ram:000a901e  st.w r28,0x4[sp]
ram:000a9022  st.w r29,0x0[sp]
ram:000a9026  mov r6,r29
ram:000a9028  sxb r29
ram:000a902a  mov r7,r28
ram:000a902c  sxb r28
ram:000a902e  mov r8,r26
ram:000a9030  mov 0x0,r27
ram:000a9032  jarl 0x000a9008,lp
ram:000a9036  mov r10,r11
ram:000a9038  cmp r0,r11
ram:000a903a  be 0x000a9096
ram:000a903c  mov r28,r17
ram:000a903e  cmp r0,r17
ram:000a9040  blt 0x000a9086
ram:000a9042  mov r28,r16
ram:000a9044  mov r16,r6
ram:000a9046  jarl 0x000a90b6,lp
ram:000a904a  mov r10,r11
ram:000a904c  mov r11,r28
ram:000a904e  mov r28,r15
ram:000a9050  addi -0x4001,r15,r0
ram:000a9054  bnc 0x000a9082
ram:000a9056  mov r29,r14
ram:000a9058  mov r14,r6
ram:000a905a  jarl 0x000a90b6,lp
ram:000a905e  mov r10,r11
ram:000a9060  mov r28,r13
ram:000a9062  cmp r13,r11
ram:000a9064  bc 0x000a9070
ram:000a9066  ori 0xffff,r0,r12
ram:000a906a  st.h r12,0x0[r26]
ram:000a906e  br 0x000a9098
ram:000a9070  LAB_ram_000a9070: shl 0x10,r11
ram:000a9072  mov r11,r10
ram:000a9074  divu r28,r10,r0
ram:000a9078  mov r10,r17
ram:000a907a  zxh r17
ram:000a907c  st.h r17,0x0[r26]
ram:000a9080  br 0x000a9098
ram:000a9082  LAB_ram_000a9082: mov 0xe,r27
ram:000a9084  br 0x000a9098
ram:000a9086  LAB_ram_000a9086: mov r29,r16
ram:000a9088  mov r16,r6
ram:000a908a  jarl 0x000a90b6,lp
ram:000a908e  mov r10,r11
ram:000a9090  st.h r11,0x0[r26]
ram:000a9094  br 0x000a9098
ram:000a9096  LAB_ram_000a9096: mov 0xf,r27
ram:000a9098  LAB_ram_000a9098: mov r27,r11
ram:000a909a  mov r11,r10
ram:000a909c  ld.w 0x10[sp],lp
ram:000a90a0  ld.w 0x0[sp],r29
ram:000a90a4  ld.w 0x4[sp],r28
ram:000a90a8  ld.w 0x8[sp],r27
ram:000a90ac  ld.w 0xc[sp],r26
ram:000a90b0  addi 0x14,sp,sp
ram:000a90b4  jmp [lp]
*/
