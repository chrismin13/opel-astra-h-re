// FUN_ram_000b8028 @ ram:000b8028  (454 bytes)

void FUN_ram_000b8028(int param_1,int param_2,undefined4 param_3,byte *param_4,uint param_5,
                     uint param_6,int param_7,int param_8,byte *param_9)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 8 - param_5;
  uVar4 = (int)(uint)(byte)(&DAT_ram_000f1848)[*param_4] >> (param_5 & 0x1f);
  bVar2 = DAT_ram_010454ac & 3;
  if (bVar2 == 0) {
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        *param_9 = *(byte *)(uVar3 + param_7);
        param_9 = param_9 + 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f1848)[*pbVar1];
    }
  }
  else if (bVar2 == 1) {
    bVar2 = (**(code **)(param_8 + 0x24))();
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        if ((uVar4 & 1) != 0) {
          *param_9 = *param_9 ^ bVar2;
        }
        param_9 = param_9 + 1;
        uVar4 = uVar4 >> 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f1848)[*pbVar1];
    }
  }
  else if (bVar2 == 2) {
    bVar2 = *(byte *)(param_7 + 1);
    do {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      if (param_1 == 0) {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            *param_9 = bVar2;
          }
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b8152;
        }
        param_9 = param_9 + uVar5;
      }
      else {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
            *param_9 = bVar2;
          }
          param_2 = param_2 + 1;
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b8152;
        }
        param_9 = param_9 + uVar5;
        param_2 = param_2 + uVar5;
      }
LAB_ram_000b8152:
      if (param_6 == 0) {
        return;
      }
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f1848)[*pbVar1];
    } while( true );
  }
  return;
}


/* ---- disassembly ----
ram:000b8028  addi -0x2c,sp,sp
ram:000b802c  st.w lp,0x28[sp]
ram:000b8030  st.w r22,0x1c[sp]
ram:000b8034  mov r6,r22
ram:000b8036  st.w r24,0x14[sp]
ram:000b803a  mov r7,r24
ram:000b803c  st.w r20,0x24[sp]
ram:000b8040  mov r8,r20
ram:000b8042  st.w r26,0xc[sp]
ram:000b8046  ld.w 0x30[sp],r26
ram:000b804a  ld.w 0x34[sp],r12
ram:000b804e  ld.w 0x2c[sp],r10
ram:000b8052  st.w r21,0x20[sp]
ram:000b8056  st.w r23,0x18[sp]
ram:000b805a  st.w r27,0x8[sp]
ram:000b805e  st.w r28,0x4[sp]
ram:000b8062  st.w r29,0x0[sp]
ram:000b8066  st.w r25,0x10[sp]
ram:000b806a  mov r9,r25
ram:000b806c  ld.b 0x0[r25],r15
ram:000b8070  ld.w 0x38[sp],r14
ram:000b8074  movhi 0xf,r0,r23
ram:000b8078  movea 0x1848,r23,r23
ram:000b807c  andi 0xff,r15,r15
ram:000b8080  add r23,r15
ram:000b8082  ld.b 0x0[r15],r28
ram:000b8086  ld.w 0x3c[sp],r27
ram:000b808a  mov 0x8,r29
ram:000b808c  movhi 0x104,r0,r13
ram:000b8090  ld.b 0x54ac[r13],r13
ram:000b8094  sub r10,r29
ram:000b8096  andi 0xff,r28,r28
ram:000b809a  sar r10,r28
ram:000b809e  andi 0x3,r13,r11
ram:000b80a2  cmp 0x1,r11
ram:000b80a4  bc 0x000b80b0
ram:000b80a6  be 0x000b816e
ram:000b80a8  cmp 0x2,r11
ram:000b80aa  be 0x000b80ea
ram:000b80ac  jr 0x000b81bc
ram:000b80b0  LAB_ram_000b80b0: cmp r26,r29
ram:000b80b2  bnh 0x000b80b6
ram:000b80b4  mov r26,r29
ram:000b80b6  LAB_ram_000b80b6: sub r29,r26
ram:000b80b8  LAB_ram_000b80b8: andi 0x1,r28,r10
ram:000b80bc  add r12,r10
ram:000b80be  ld.b 0x0[r10],r16
ram:000b80c2  shr 0x1,r28
ram:000b80c4  st.b r16,0x0[r27]
ram:000b80c8  add 0x1,r27
ram:000b80ca  add -0x1,r29
ram:000b80cc  bne 0x000b80b8
ram:000b80ce  cmp r0,r26
ram:000b80d0  be 0x000b81bc
ram:000b80d2  ld.b 0x1[r25],r14
ram:000b80d6  andi 0xff,r14,r14
ram:000b80da  add r23,r14
ram:000b80dc  ld.b 0x0[r14],r28
ram:000b80e0  add 0x1,r25
ram:000b80e2  mov 0x8,r29
ram:000b80e4  andi 0xff,r28,r28
ram:000b80e8  br 0x000b80b0
ram:000b80ea  LAB_ram_000b80ea: ld.b 0x1[r12],r21
ram:000b80ee  andi 0xff,r21,r21
ram:000b80f2  LAB_ram_000b80f2: cmp r26,r29
ram:000b80f4  bnh 0x000b80f8
ram:000b80f6  mov r26,r29
ram:000b80f8  LAB_ram_000b80f8: sub r29,r26
ram:000b80fa  cmp r0,r22
ram:000b80fc  be 0x000b8136
ram:000b80fe  LAB_ram_000b80fe: cmp r0,r28
ram:000b8100  bne 0x000b8108
ram:000b8102  add r29,r27
ram:000b8104  add r29,r24
ram:000b8106  br 0x000b8152
ram:000b8108  LAB_ram_000b8108: andi 0x1,r28,r12
ram:000b810c  be 0x000b812a
ram:000b810e  ld.w 0x8[r22],r11
ram:000b8112  mov r24,r7
ram:000b8114  mov r22,r6
ram:000b8116  ld.w 0x0[r11],r11
ram:000b811a  movhi 0xc,r0,lp
ram:000b811e  movea -0x7eda,lp,lp
ram:000b8122  mov r20,r8
ram:000b8124  jmp [r11]
ram:000b8126  st.b r21,0x0[r27]
ram:000b812a  LAB_ram_000b812a: add 0x1,r24
ram:000b812c  add 0x1,r27
ram:000b812e  add -0x1,r29
ram:000b8130  be 0x000b8152
ram:000b8132  shr 0x1,r28
ram:000b8134  br 0x000b80fe
ram:000b8136  LAB_ram_000b8136: cmp r0,r28
ram:000b8138  bne 0x000b813e
ram:000b813a  add r29,r27
ram:000b813c  br 0x000b8152
ram:000b813e  LAB_ram_000b813e: andi 0x1,r28,r10
ram:000b8142  be 0x000b8148
ram:000b8144  st.b r21,0x0[r27]
ram:000b8148  LAB_ram_000b8148: add 0x1,r27
ram:000b814a  add -0x1,r29
ram:000b814c  be 0x000b8152
ram:000b814e  shr 0x1,r28
ram:000b8150  br 0x000b8136
ram:000b8152  LAB_ram_000b8152: cmp r0,r26
ram:000b8154  be 0x000b81bc
ram:000b8156  ld.b 0x1[r25],r16
ram:000b815a  andi 0xff,r16,r16
ram:000b815e  add r23,r16
ram:000b8160  ld.b 0x0[r16],r28
ram:000b8164  add 0x1,r25
ram:000b8166  mov 0x8,r29
ram:000b8168  andi 0xff,r28,r28
ram:000b816c  br 0x000b80f2
ram:000b816e  LAB_ram_000b816e: ld.w 0x24[r14],r24
ram:000b8172  movhi 0xc,r0,lp
ram:000b8176  movea -0x7e84,lp,lp
ram:000b817a  jmp [r24]
ram:000b817c  andi 0xff,r10,r11
ram:000b8180  LAB_ram_000b8180: cmp r26,r29
ram:000b8182  bnh 0x000b8186
ram:000b8184  mov r26,r29
ram:000b8186  LAB_ram_000b8186: sub r29,r26
ram:000b8188  LAB_ram_000b8188: andi 0x1,r28,r15
ram:000b818c  be 0x000b8198
ram:000b818e  ld.b 0x0[r27],r12
ram:000b8192  xor r11,r12
ram:000b8194  st.b r12,0x0[r27]
ram:000b8198  LAB_ram_000b8198: add 0x1,r27
ram:000b819a  shr 0x1,r28
ram:000b819c  add -0x1,r29
ram:000b819e  bne 0x000b8188
ram:000b81a0  cmp r0,r26
ram:000b81a2  be 0x000b81bc
ram:000b81a4  ld.b 0x1[r25],r10
ram:000b81a8  andi 0xff,r10,r10
ram:000b81ac  add r23,r10
ram:000b81ae  ld.b 0x0[r10],r28
ram:000b81b2  add 0x1,r25
ram:000b81b4  mov 0x8,r29
ram:000b81b6  andi 0xff,r28,r28
ram:000b81ba  br 0x000b8180
ram:000b81bc  LAB_ram_000b81bc: ld.w 0x24[sp],r20
ram:000b81c0  ld.w 0x20[sp],r21
ram:000b81c4  ld.w 0x1c[sp],r22
ram:000b81c8  ld.w 0x18[sp],r23
ram:000b81cc  ld.w 0x14[sp],r24
ram:000b81d0  ld.w 0x10[sp],r25
ram:000b81d4  ld.w 0xc[sp],r26
ram:000b81d8  ld.w 0x8[sp],r27
ram:000b81dc  ld.w 0x4[sp],r28
ram:000b81e0  ld.w 0x0[sp],r29
ram:000b81e4  ld.w 0x28[sp],lp
ram:000b81e8  addi 0x2c,sp,sp
ram:000b81ec  jmp [lp]
*/
