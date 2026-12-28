// CCGIStore_StoreConverted @ ram:000614e0  (184 bytes)

/* 6288 bytes / n per picture */

void CCGIStore_StoreConverted(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)CCGIStore_Object(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1890 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x24;
  if (((pbVar1 != (byte *)0x0) && (((pbVar1 != pbVar2 || (param_3 != 0)) && (pbVar1[0xf] != 0)))) &&
     (pbVar1[0xe] != 0)) {
    if (pbVar1 != pbVar2) {
      memcpy(pbVar2,pbVar1,0x12);
    }
    if (param_3 == 0) {
      CCGIStore_ConvertInPlace(param_1,pbVar2,pbVar1);
    }
    else {
      CCGIStore_PixelsToPlanes(param_1,pbVar2,param_3);
    }
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  CCGIStore_Object(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:000614e0  addi -0x18,sp,sp
ram:000614e4  st.w lp,0x14[sp]
ram:000614e8  st.w r28,0x4[sp]
ram:000614ec  st.w r29,0x0[sp]
ram:000614f0  st.w r25,0x10[sp]
ram:000614f4  mov r8,r25
ram:000614f6  st.w r27,0x8[sp]
ram:000614fa  mov r6,r27
ram:000614fc  st.w r26,0xc[sp]
ram:00061500  zxh r7
ram:00061502  mov r7,r26
ram:00061504  zxb r7
ram:00061506  jarl 0x000611a8,lp
ram:0006150a  ld.bu 0x0[r27],r13
ram:0006150e  movea 0x1890,r0,r29
ram:00061512  addi -0x80,r26,r12
ram:00061516  divh r13,r29
ram:00061518  mul r12,r29,r0
ram:0006151c  mov r10,r28
ram:0006151e  movea 0x24,r27,r16
ram:00061522  add r16,r29
ram:00061524  cmp r0,r28
ram:00061526  be 0x00061570
ram:00061528  cmp r29,r28
ram:0006152a  bne 0x00061530
ram:0006152c  cmp r0,r25
ram:0006152e  be 0x00061570
ram:00061530  LAB_ram_00061530: ld.bu 0xf[r28],r15
ram:00061534  cmp r0,r15
ram:00061536  be 0x00061570
ram:00061538  ld.bu 0xe[r28],r14
ram:0006153c  cmp r0,r14
ram:0006153e  be 0x00061570
ram:00061540  cmp r29,r28
ram:00061542  be 0x00061550
ram:00061544  mov r29,r6
ram:00061546  mov r28,r7
ram:00061548  movea 0x12,r0,r8
ram:0006154c  jarl 0x000aacf8,lp
ram:00061550  LAB_ram_00061550: mov r27,r6
ram:00061552  mov r29,r7
ram:00061554  cmp r0,r25
ram:00061556  be 0x00061560
ram:00061558  mov r25,r8
ram:0006155a  jarl 0x000611ca,lp
ram:0006155e  br 0x00061566
ram:00061560  LAB_ram_00061560: mov r28,r8
ram:00061562  jarl 0x000614d8,lp
ram:00061566  LAB_ram_00061566: mov r26,r11
ram:00061568  shl 0x2,r11
ram:0006156a  add r27,r11
ram:0006156c  st.w r29,-0x1fc[r11]
ram:00061570  LAB_ram_00061570: mov r27,r6
ram:00061572  mov r26,r7
ram:00061574  zxb r7
ram:00061576  jarl 0x000611a8,lp
ram:0006157a  ld.w 0x10[sp],r25
ram:0006157e  ld.w 0xc[sp],r26
ram:00061582  ld.w 0x8[sp],r27
ram:00061586  ld.w 0x4[sp],r28
ram:0006158a  ld.w 0x0[sp],r29
ram:0006158e  ld.w 0x14[sp],lp
ram:00061592  addi 0x18,sp,sp
ram:00061596  jmp [lp]
*/
