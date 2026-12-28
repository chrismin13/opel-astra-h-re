// FUN_ram_000b81ee @ ram:000b81ee  (374 bytes)

void FUN_ram_000b81ee(int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,
                     uint param_6,int param_7,byte *param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 4 - param_5 & 0xff;
  uVar3 = (int)*param_4 << ((param_5 & 0xf) << 1) & 0xff;
  bVar1 = DAT_ram_010454ac & 3;
  if (bVar1 == 0) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        iVar2 = (int)uVar3 >> 6;
        uVar3 = (uVar3 & 0x3f) << 2;
        *param_8 = *(byte *)(iVar2 + param_7);
        param_8 = param_8 + 1;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if ((uVar3 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 2) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if (((uVar3 & 0xc0) != 0) &&
           (*param_8 = *(byte *)(((int)uVar3 >> 6) + param_7), param_1 != 0)) {
          (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
        }
        param_8 = param_8 + 1;
        param_2 = param_2 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b81ee  addi -0x28,sp,sp
ram:000b81f2  st.w lp,0x24[sp]
ram:000b81f6  st.w r24,0x14[sp]
ram:000b81fa  mov r6,r24
ram:000b81fc  st.w r23,0x18[sp]
ram:000b8200  mov r7,r23
ram:000b8202  st.w r21,0x20[sp]
ram:000b8206  mov r8,r21
ram:000b8208  st.w r27,0x8[sp]
ram:000b820c  ld.w 0x2c[sp],r27
ram:000b8210  ld.w 0x28[sp],r10
ram:000b8214  st.w r22,0x1c[sp]
ram:000b8218  ld.w 0x30[sp],r22
ram:000b821c  st.w r25,0x10[sp]
ram:000b8220  ld.w 0x34[sp],r25
ram:000b8224  mov 0x4,r16
ram:000b8226  st.w r26,0xc[sp]
ram:000b822a  mov r9,r26
ram:000b822c  st.w r28,0x4[sp]
ram:000b8230  st.w r29,0x0[sp]
ram:000b8234  ld.b 0x0[r26],r15
ram:000b8238  sub r10,r16
ram:000b823a  andi 0xff,r16,r29
ram:000b823e  movhi 0x104,r0,r13
ram:000b8242  ld.b 0x54ac[r13],r13
ram:000b8246  shl 0x1,r10
ram:000b8248  shl r10,r15
ram:000b824c  andi 0xff,r15,r28
ram:000b8250  andi 0x3,r13,r11
ram:000b8254  cmp 0x1,r11
ram:000b8256  bc 0x000b8260
ram:000b8258  be 0x000b82f8
ram:000b825a  cmp 0x2,r11
ram:000b825c  be 0x000b829a
ram:000b825e  br 0x000b8336
ram:000b8260  LAB_ram_000b8260: cmp r27,r29
ram:000b8262  ble 0x000b8268
ram:000b8264  andi 0xff,r27,r29
ram:000b8268  LAB_ram_000b8268: sub r29,r27
ram:000b826a  LAB_ram_000b826a: mov r28,r16
ram:000b826c  sar 0x6,r16
ram:000b826e  add r22,r16
ram:000b8270  ld.b 0x0[r16],r13
ram:000b8274  shl 0x2,r28
ram:000b8276  andi 0xff,r28,r28
ram:000b827a  add -0x1,r29
ram:000b827c  st.b r13,0x0[r25]
ram:000b8280  add 0x1,r25
ram:000b8282  andi 0xff,r29,r29
ram:000b8286  bne 0x000b826a
ram:000b8288  cmp r0,r27
ram:000b828a  be 0x000b8336
ram:000b828c  ld.b 0x1[r26],r28
ram:000b8290  mov 0x4,r29
ram:000b8292  andi 0xff,r28,r28
ram:000b8296  add 0x1,r26
ram:000b8298  br 0x000b8260
ram:000b829a  LAB_ram_000b829a: cmp r27,r29
ram:000b829c  ble 0x000b82a2
ram:000b829e  andi 0xff,r27,r29
ram:000b82a2  LAB_ram_000b82a2: sub r29,r27
ram:000b82a4  LAB_ram_000b82a4: andi 0xc0,r28,r13
ram:000b82a8  be 0x000b82d4
ram:000b82aa  mov r28,r11
ram:000b82ac  sar 0x6,r11
ram:000b82ae  add r22,r11
ram:000b82b0  ld.b 0x0[r11],r16
ram:000b82b4  cmp r0,r24
ram:000b82b6  st.b r16,0x0[r25]
ram:000b82ba  be 0x000b82d4
ram:000b82bc  ld.w 0x8[r24],r15
ram:000b82c0  mov r23,r7
ram:000b82c2  mov r24,r6
ram:000b82c4  ld.w 0x0[r15],r15
ram:000b82c8  movhi 0xc,r0,lp
ram:000b82cc  movea -0x7d2c,lp,lp
ram:000b82d0  mov r21,r8
ram:000b82d2  jmp [r15]
ram:000b82d4  LAB_ram_000b82d4: add 0x1,r25
ram:000b82d6  add 0x1,r23
ram:000b82d8  shl 0x2,r28
ram:000b82da  andi 0xff,r28,r28
ram:000b82de  add -0x1,r29
ram:000b82e0  andi 0xff,r29,r29
ram:000b82e4  bne 0x000b82a4
ram:000b82e6  cmp r0,r27
ram:000b82e8  be 0x000b8336
ram:000b82ea  ld.b 0x1[r26],r28
ram:000b82ee  mov 0x4,r29
ram:000b82f0  andi 0xff,r28,r28
ram:000b82f4  add 0x1,r26
ram:000b82f6  br 0x000b829a
ram:000b82f8  LAB_ram_000b82f8: cmp r27,r29
ram:000b82fa  ble 0x000b8300
ram:000b82fc  andi 0xff,r27,r29
ram:000b8300  LAB_ram_000b8300: sub r29,r27
ram:000b8302  LAB_ram_000b8302: andi 0xc0,r28,r15
ram:000b8306  be 0x000b8314
ram:000b8308  ld.b 0x0[r25],r13
ram:000b830c  xori 0xff,r13,r13
ram:000b8310  st.b r13,0x0[r25]
ram:000b8314  LAB_ram_000b8314: add 0x1,r25
ram:000b8316  shl 0x2,r28
ram:000b8318  andi 0xff,r28,r28
ram:000b831c  add -0x1,r29
ram:000b831e  andi 0xff,r29,r29
ram:000b8322  bne 0x000b8302
ram:000b8324  cmp r0,r27
ram:000b8326  be 0x000b8336
ram:000b8328  ld.b 0x1[r26],r28
ram:000b832c  mov 0x4,r29
ram:000b832e  andi 0xff,r28,r28
ram:000b8332  add 0x1,r26
ram:000b8334  br 0x000b82f8
ram:000b8336  LAB_ram_000b8336: ld.w 0x20[sp],r21
ram:000b833a  ld.w 0x1c[sp],r22
ram:000b833e  ld.w 0x18[sp],r23
ram:000b8342  ld.w 0x14[sp],r24
ram:000b8346  ld.w 0x10[sp],r25
ram:000b834a  ld.w 0xc[sp],r26
ram:000b834e  ld.w 0x8[sp],r27
ram:000b8352  ld.w 0x4[sp],r28
ram:000b8356  ld.w 0x0[sp],r29
ram:000b835a  ld.w 0x24[sp],lp
ram:000b835e  addi 0x28,sp,sp
ram:000b8362  jmp [lp]
*/
