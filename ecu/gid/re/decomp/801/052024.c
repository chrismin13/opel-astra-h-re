// FUN_ram_00052024 @ ram:00052024  (190 bytes)

void FUN_ram_00052024(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    if ((param_3 & 0xffff) <= uVar4) {
      return;
    }
    psVar1 = (short *)FUN_ram_0005eef2(&DAT_ram_01028ae4,(int)*(short *)(uVar4 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      if (*(char *)((int)psVar1 + 9) == '\x01') {
        uVar2 = FUN_ram_000399f2();
LAB_ram_00052084:
        if (uVar2 == 0) goto LAB_ram_000520bc;
      }
      else if (*(char *)((int)psVar1 + 9) == '\x02') {
        uVar3 = FUN_ram_0005972c();
        uVar2 = FUN_ram_00058e12(uVar3);
        uVar2 = uVar2 & 0xff;
        goto LAB_ram_00052084;
      }
      FUN_ram_00068a62(param_1,0xffffff);
      FUN_ram_000b8408((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                       (int)(short)(psVar1[3] + psVar1[1] + -1));
      FUN_ram_00051f3e();
    }
LAB_ram_000520bc:
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:00052024  addi -0x18,sp,sp
ram:00052028  st.w lp,0x14[sp]
ram:0005202c  st.w r25,0x10[sp]
ram:00052030  st.w r26,0xc[sp]
ram:00052034  st.w r27,0x8[sp]
ram:00052038  st.w r28,0x4[sp]
ram:0005203c  st.w r29,0x0[sp]
ram:00052040  mov r6,r26
ram:00052042  mov r7,r25
ram:00052044  mov r8,r27
ram:00052046  zxh r27
ram:00052048  mov 0x0,r29
ram:0005204a  br 0x000520c0
ram:0005204c  LAB_ram_0005204c: mov r29,r17
ram:0005204e  shl 0x1,r17
ram:00052050  add r25,r17
ram:00052052  ld.h 0x0[r17],r7
ram:00052056  mov 0x1028ae4,r6
ram:0005205c  jarl 0x0005eef2,lp
ram:00052060  mov r10,r28
ram:00052062  cmp r0,r28
ram:00052064  be 0x000520bc
ram:00052066  ld.bu 0x9[r28],r11
ram:0005206a  cmp 0x1,r11
ram:0005206c  bne 0x00052074
ram:0005206e  jarl 0x000399f2,lp
ram:00052072  br 0x00052084
ram:00052074  LAB_ram_00052074: cmp 0x2,r11
ram:00052076  bne 0x00052088
ram:00052078  jarl 0x0005972c,lp
ram:0005207c  mov r10,r6
ram:0005207e  jarl 0x00058e12,lp
ram:00052082  zxb r10
ram:00052084  LAB_ram_00052084: cmp r0,r10
ram:00052086  be 0x000520bc
ram:00052088  LAB_ram_00052088: mov r26,r6
ram:0005208a  mov 0xffffff,r7
ram:00052090  jarl 0x00068a62,lp
ram:00052094  ld.hu 0x4[r28],r17
ram:00052098  ld.h 0x0[r28],r6
ram:0005209c  ld.h 0x2[r28],r7
ram:000520a0  ld.hu 0x6[r28],r15
ram:000520a4  add r6,r17
ram:000520a6  addi -0x1,r17,r8
ram:000520aa  sxh r8
ram:000520ac  add r7,r15
ram:000520ae  addi -0x1,r15,r9
ram:000520b2  sxh r9
ram:000520b4  jarl 0x000b8408,lp
ram:000520b8  jarl 0x00051f3e,lp
ram:000520bc  LAB_ram_000520bc: add 0x1,r29
ram:000520be  zxb r29
ram:000520c0  LAB_ram_000520c0: cmp r27,r29
ram:000520c2  bc 0x0005204c
ram:000520c4  ld.w 0x10[sp],r25
ram:000520c8  ld.w 0xc[sp],r26
ram:000520cc  ld.w 0x8[sp],r27
ram:000520d0  ld.w 0x4[sp],r28
ram:000520d4  ld.w 0x0[sp],r29
ram:000520d8  ld.w 0x14[sp],lp
ram:000520dc  addi 0x18,sp,sp
ram:000520e0  jmp [lp]
*/
