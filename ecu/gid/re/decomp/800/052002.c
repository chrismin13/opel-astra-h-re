// FUN_ram_00052002 @ ram:00052002  (190 bytes)

void FUN_ram_00052002(undefined4 param_1,int param_2,uint param_3)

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
    psVar1 = (short *)FUN_ram_0005eeb8(&DAT_ram_010289b4,(int)*(short *)(uVar4 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      if (*(char *)((int)psVar1 + 9) == '\x01') {
        uVar2 = FUN_ram_00039c94();
LAB_ram_00052062:
        if (uVar2 == 0) goto LAB_ram_0005209a;
      }
      else if (*(char *)((int)psVar1 + 9) == '\x02') {
        uVar3 = FUN_ram_000596f2();
        uVar2 = FUN_ram_00058dd8(uVar3);
        uVar2 = uVar2 & 0xff;
        goto LAB_ram_00052062;
      }
      FUN_ram_00068a28(param_1,0xffffff);
      FUN_ram_000b7548((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                       (int)(short)(psVar1[3] + psVar1[1] + -1));
      FUN_ram_00051f1c();
    }
LAB_ram_0005209a:
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:00052002  addi -0x18,sp,sp
ram:00052006  st.w lp,0x14[sp]
ram:0005200a  st.w r25,0x10[sp]
ram:0005200e  st.w r26,0xc[sp]
ram:00052012  st.w r27,0x8[sp]
ram:00052016  st.w r28,0x4[sp]
ram:0005201a  st.w r29,0x0[sp]
ram:0005201e  mov r6,r26
ram:00052020  mov r7,r25
ram:00052022  mov r8,r27
ram:00052024  zxh r27
ram:00052026  mov 0x0,r29
ram:00052028  br 0x0005209e
ram:0005202a  LAB_ram_0005202a: mov r29,r17
ram:0005202c  shl 0x1,r17
ram:0005202e  add r25,r17
ram:00052030  ld.h 0x0[r17],r7
ram:00052034  mov 0x10289b4,r6
ram:0005203a  jarl 0x0005eeb8,lp
ram:0005203e  mov r10,r28
ram:00052040  cmp r0,r28
ram:00052042  be 0x0005209a
ram:00052044  ld.bu 0x9[r28],r11
ram:00052048  cmp 0x1,r11
ram:0005204a  bne 0x00052052
ram:0005204c  jarl 0x00039c94,lp
ram:00052050  br 0x00052062
ram:00052052  LAB_ram_00052052: cmp 0x2,r11
ram:00052054  bne 0x00052066
ram:00052056  jarl 0x000596f2,lp
ram:0005205a  mov r10,r6
ram:0005205c  jarl 0x00058dd8,lp
ram:00052060  zxb r10
ram:00052062  LAB_ram_00052062: cmp r0,r10
ram:00052064  be 0x0005209a
ram:00052066  LAB_ram_00052066: mov r26,r6
ram:00052068  mov 0xffffff,r7
ram:0005206e  jarl 0x00068a28,lp
ram:00052072  ld.hu 0x4[r28],r17
ram:00052076  ld.h 0x0[r28],r6
ram:0005207a  ld.h 0x2[r28],r7
ram:0005207e  ld.hu 0x6[r28],r15
ram:00052082  add r6,r17
ram:00052084  addi -0x1,r17,r8
ram:00052088  sxh r8
ram:0005208a  add r7,r15
ram:0005208c  addi -0x1,r15,r9
ram:00052090  sxh r9
ram:00052092  jarl 0x000b7548,lp
ram:00052096  jarl 0x00051f1c,lp
ram:0005209a  LAB_ram_0005209a: add 0x1,r29
ram:0005209c  zxb r29
ram:0005209e  LAB_ram_0005209e: cmp r27,r29
ram:000520a0  bc 0x0005202a
ram:000520a2  ld.w 0x10[sp],r25
ram:000520a6  ld.w 0xc[sp],r26
ram:000520aa  ld.w 0x8[sp],r27
ram:000520ae  ld.w 0x4[sp],r28
ram:000520b2  ld.w 0x0[sp],r29
ram:000520b6  ld.w 0x14[sp],lp
ram:000520ba  addi 0x18,sp,sp
ram:000520be  jmp [lp]
*/
