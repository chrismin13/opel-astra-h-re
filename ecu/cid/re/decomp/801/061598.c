// CCGIStore_StoreRaw @ ram:00061598  (160 bytes)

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
ram:00061598  addi -0x18,sp,sp
ram:0006159c  st.w lp,0x14[sp]
ram:000615a0  st.w r27,0x8[sp]
ram:000615a4  st.w r29,0x0[sp]
ram:000615a8  st.w r25,0x10[sp]
ram:000615ac  mov r8,r25
ram:000615ae  st.w r26,0xc[sp]
ram:000615b2  mov r6,r26
ram:000615b4  st.w r28,0x4[sp]
ram:000615b8  zxh r7
ram:000615ba  mov r7,r28
ram:000615bc  zxb r7
ram:000615be  jarl 0x000611a8,lp
ram:000615c2  ld.bu 0x0[r26],r13
ram:000615c6  movea 0x1090,r0,r29
ram:000615ca  addi -0x80,r28,r12
ram:000615ce  divh r13,r29
ram:000615d0  mul r12,r29,r0
ram:000615d4  mov r10,r27
ram:000615d6  movea 0x18b4,r26,r16
ram:000615da  add r16,r29
ram:000615dc  cmp r0,r27
ram:000615de  be 0x00061610
ram:000615e0  cmp r29,r27
ram:000615e2  be 0x00061610
ram:000615e4  ld.bu 0xf[r27],r15
ram:000615e8  cmp r0,r15
ram:000615ea  be 0x00061610
ram:000615ec  mov r29,r6
ram:000615ee  mov r27,r7
ram:000615f0  movea 0x12,r0,r8
ram:000615f4  jarl 0x000aacf8,lp
ram:000615f8  ld.hu 0xa[r27],r8
ram:000615fc  mov r25,r7
ram:000615fe  movea 0x10,r29,r6
ram:00061602  jarl 0x000aacf8,lp
ram:00061606  mov r28,r11
ram:00061608  shl 0x2,r11
ram:0006160a  add r26,r11
ram:0006160c  st.w r29,-0x1fc[r11]
ram:00061610  LAB_ram_00061610: mov r26,r6
ram:00061612  mov r28,r7
ram:00061614  zxb r7
ram:00061616  jarl 0x000611a8,lp
ram:0006161a  ld.w 0x10[sp],r25
ram:0006161e  ld.w 0xc[sp],r26
ram:00061622  ld.w 0x8[sp],r27
ram:00061626  ld.w 0x4[sp],r28
ram:0006162a  ld.w 0x0[sp],r29
ram:0006162e  ld.w 0x14[sp],lp
ram:00061632  addi 0x18,sp,sp
ram:00061636  jmp [lp]
*/
