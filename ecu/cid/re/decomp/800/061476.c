// CCGIStore_StoreRaw @ ram:00061476  (160 bytes)

/* 4240 bytes / n per picture */

void CCGIStore_StoreRaw(byte *param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)CCGIStore_Object(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1090 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x18b4;
  if (((pbVar1 != (byte *)0x0) && (pbVar1 != pbVar2)) && (pbVar1[0xf] != 0)) {
    memcpy(pbVar2,pbVar1,0x12);
    memcpy(pbVar2 + 0x10,param_3,*(undefined2 *)(pbVar1 + 10));
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  CCGIStore_Object(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00061476  addi -0x18,sp,sp
ram:0006147a  st.w lp,0x14[sp]
ram:0006147e  st.w r27,0x8[sp]
ram:00061482  st.w r29,0x0[sp]
ram:00061486  st.w r25,0x10[sp]
ram:0006148a  mov r8,r25
ram:0006148c  st.w r26,0xc[sp]
ram:00061490  mov r6,r26
ram:00061492  st.w r28,0x4[sp]
ram:00061496  zxh r7
ram:00061498  mov r7,r28
ram:0006149a  zxb r7
ram:0006149c  jarl 0x00061086,lp
ram:000614a0  ld.bu 0x0[r26],r13
ram:000614a4  movea 0x1090,r0,r29
ram:000614a8  addi -0x80,r28,r12
ram:000614ac  divh r13,r29
ram:000614ae  mul r12,r29,r0
ram:000614b2  mov r10,r27
ram:000614b4  movea 0x18b4,r26,r16
ram:000614b8  add r16,r29
ram:000614ba  cmp r0,r27
ram:000614bc  be 0x000614ee
ram:000614be  cmp r29,r27
ram:000614c0  be 0x000614ee
ram:000614c2  ld.bu 0xf[r27],r15
ram:000614c6  cmp r0,r15
ram:000614c8  be 0x000614ee
ram:000614ca  mov r29,r6
ram:000614cc  mov r27,r7
ram:000614ce  movea 0x12,r0,r8
ram:000614d2  jarl 0x000a9e48,lp
ram:000614d6  ld.hu 0xa[r27],r8
ram:000614da  mov r25,r7
ram:000614dc  movea 0x10,r29,r6
ram:000614e0  jarl 0x000a9e48,lp
ram:000614e4  mov r28,r11
ram:000614e6  shl 0x2,r11
ram:000614e8  add r26,r11
ram:000614ea  st.w r29,-0x1fc[r11]
ram:000614ee  LAB_ram_000614ee: mov r26,r6
ram:000614f0  mov r28,r7
ram:000614f2  zxb r7
ram:000614f4  jarl 0x00061086,lp
ram:000614f8  ld.w 0x10[sp],r25
ram:000614fc  ld.w 0xc[sp],r26
ram:00061500  ld.w 0x8[sp],r27
ram:00061504  ld.w 0x4[sp],r28
ram:00061508  ld.w 0x0[sp],r29
ram:0006150c  ld.w 0x14[sp],lp
ram:00061510  addi 0x18,sp,sp
ram:00061514  jmp [lp]
*/
