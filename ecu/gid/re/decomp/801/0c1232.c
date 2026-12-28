// FUN_ram_000c1232 @ ram:000c1232  (306 bytes)

uint FUN_ram_000c1232(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_2 < param_1) {
    if (param_2 >> 0xf == 0 && -1 < (int)param_1) {
      uVar2 = FUN_ram_000c1218(param_1,(int)(short)param_2);
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      uVar3 = FUN_ram_000c1080(param_2);
      param_2 = param_2 << (uVar3 & 0x1f);
      if ((uVar3 & 0xffff) != 0) {
        uVar5 = param_1 >> (0x20 - (uVar3 & 0xffff) & 0x1f);
        param_1 = param_1 << (uVar3 & 0x1f);
      }
      bVar1 = true;
      while( true ) {
        iVar4 = FUN_ram_000c1218(uVar5 >> 2,param_2 >> 0x11);
        iVar4 = iVar4 * 2 + 1;
        uVar3 = param_2 * 0x10000 * iVar4;
        uVar5 = uVar5 - ((uint)(param_1 < uVar3) +
                        ((param_2 & 0xffff) * iVar4 >> 0x10) + (param_2 >> 0x10) * iVar4);
        param_1 = param_1 - uVar3;
        while (uVar2 = uVar2 + iVar4, (uVar5 & 0x80000000) != 0) {
          iVar4 = -1;
          uVar3 = param_2 * 0x10000 + param_1;
          uVar5 = uVar5 + (uint)(uVar3 < param_1) + (param_2 >> 0x10);
          param_1 = uVar3;
        }
        if (!bVar1) break;
        uVar5 = uVar5 << 0x10 | param_1 >> 0x10;
        param_1 = param_1 << 0x10;
        uVar2 = uVar2 * 0x10000;
        bVar1 = false;
      }
    }
  }
  else {
    uVar2 = (uint)(param_1 == param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000c1232  addi -0x28,sp,sp
ram:000c1236  st.w lp,0x24[sp]
ram:000c123a  st.w r28,0x20[sp]
ram:000c123e  addi 0x20,sp,r28
ram:000c1242  st.w r25,0x1c[sp]
ram:000c1246  st.w r26,0x18[sp]
ram:000c124a  st.w r27,0x14[sp]
ram:000c124e  st.w r29,0x10[sp]
ram:000c1252  cmp r0,r7
ram:000c1254  bne 0x000c125a
ram:000c1256  mov -0x1,r10
ram:000c1258  br 0x000c1346
ram:000c125a  LAB_ram_000c125a: cmp r7,r6
ram:000c125c  bh 0x000c1266
ram:000c125e  cmp r7,r6
ram:000c1260  setfe r10
ram:000c1264  br 0x000c1346
ram:000c1266  LAB_ram_000c1266: mov r6,r29
ram:000c1268  mov r7,r26
ram:000c126a  mov r29,r12
ram:000c126c  shr 0x1f,r12
ram:000c126e  mov r26,r10
ram:000c1270  shr 0xf,r10
ram:000c1272  or r12,r10
ram:000c1274  bne 0x000c1286
ram:000c1276  mov r29,r9
ram:000c1278  mov r9,r6
ram:000c127a  mov r26,r8
ram:000c127c  sxh r8
ram:000c127e  mov r8,r7
ram:000c1280  jarl 0x000c1218,lp
ram:000c1284  br 0x000c1346
ram:000c1286  LAB_ram_000c1286: mov 0x0,r27
ram:000c1288  mov 0x0,r25
ram:000c128a  mov r26,r6
ram:000c128c  jarl 0x000c1080,lp
ram:000c1290  mov r10,r7
ram:000c1292  zxh r7
ram:000c1294  shl r7,r26
ram:000c1298  cmp r0,r7
ram:000c129a  be 0x000c12ac
ram:000c129c  movea 0x20,r0,r12
ram:000c12a0  sub r7,r12
ram:000c12a2  mov r29,r27
ram:000c12a4  shr r12,r27
ram:000c12a8  shl r7,r29
ram:000c12ac  LAB_ram_000c12ac: mov r26,r14
ram:000c12ae  shl 0x10,r14
ram:000c12b0  st.w r14,0x0[sp]
ram:000c12b4  mov r26,r14
ram:000c12b6  shr 0x10,r14
ram:000c12b8  st.w r14,0x4[sp]
ram:000c12bc  andi 0xffff,r26,r14
ram:000c12c0  st.w r14,0xc[sp]
ram:000c12c4  shr 0x11,r26
ram:000c12c6  mov 0x1,r14
ram:000c12c8  st.h r14,0xa[sp]
ram:000c12cc  LAB_ram_000c12cc: mov r27,r6
ram:000c12ce  shr 0x2,r6
ram:000c12d0  mov r26,r7
ram:000c12d2  jarl 0x000c1218,lp
ram:000c12d6  ld.w 0x0[sp],r8
ram:000c12da  ld.w 0xc[sp],r6
ram:000c12de  shl 0x1,r10
ram:000c12e0  ld.w 0x4[sp],r9
ram:000c12e4  addi 0x1,r10,r7
ram:000c12e8  mulu r7,r6,r0
ram:000c12ec  mulu r7,r8,r0
ram:000c12f0  mulu r7,r9,r0
ram:000c12f4  shr 0x10,r6
ram:000c12f6  add r9,r6
ram:000c12f8  cmp r8,r29
ram:000c12fa  setfc r11
ram:000c12fe  add r6,r11
ram:000c1300  sub r11,r27
ram:000c1302  sub r8,r29
ram:000c1304  br 0x000c131e
ram:000c1306  LAB_ram_000c1306: ld.w 0x0[sp],r6
ram:000c130a  ld.w 0x4[sp],r13
ram:000c130e  mov -0x1,r7
ram:000c1310  add r29,r6
ram:000c1312  cmp r29,r6
ram:000c1314  setfc r9
ram:000c1318  add r13,r9
ram:000c131a  add r9,r27
ram:000c131c  mov r6,r29
ram:000c131e  LAB_ram_000c131e: add r7,r25
ram:000c1320  movhi -0x8000,r0,r7
ram:000c1324  and r27,r7
ram:000c1326  bne 0x000c1306
ram:000c1328  ld.hu 0xa[sp],r12
ram:000c132c  cmp r0,r12
ram:000c132e  bne 0x000c1334
ram:000c1330  mov r25,r10
ram:000c1332  br 0x000c1346
ram:000c1334  LAB_ram_000c1334: shl 0x10,r27
ram:000c1336  mov r29,r11
ram:000c1338  shr 0x10,r11
ram:000c133a  or r11,r27
ram:000c133c  shl 0x10,r29
ram:000c133e  shl 0x10,r25
ram:000c1340  st.h r0,0xa[sp]
ram:000c1344  br 0x000c12cc
ram:000c1346  LAB_ram_000c1346: ld.w 0x1c[sp],r25
ram:000c134a  ld.w 0x18[sp],r26
ram:000c134e  ld.w 0x14[sp],r27
ram:000c1352  ld.w 0x10[sp],r29
ram:000c1356  ld.w 0x24[sp],lp
ram:000c135a  ld.w 0x20[sp],r28
ram:000c135e  addi 0x28,sp,sp
ram:000c1362  jmp [lp]
*/
