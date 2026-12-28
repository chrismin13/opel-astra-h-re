// FUN_ram_000a0f7e @ ram:000a0f7e  (980 bytes)

void FUN_ram_000a0f7e(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uStack_11;
  undefined2 local_10;
  byte bStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x01') {
      if (*(char *)(*(int *)(param_1 + 4) + 3) == '\x02') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          FUN_ram_000a14b4(0x41);
          bStack_e = *(byte *)(*(int *)(param_1 + 4) + 4);
          uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          local_10 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 4) + 6),
                              *(undefined1 *)(*(int *)(param_1 + 4) + 7));
          uStack_c = *(undefined1 *)(*(int *)(param_1 + 4) + 8);
          uStack_b = *(undefined1 *)(*(int *)(param_1 + 4) + 9);
          uStack_a = *(undefined1 *)(*(int *)(param_1 + 4) + 10);
          FUN_ram_0003a638(0xe6,&local_10,8);
          *DAT_ram_01002450 = 0x46;
          DAT_ram_01002450[1] = 0;
          DAT_ram_01002450[2] = 1;
          DAT_ram_01002450[3] = 2;
          DAT_ram_01002450[4] = 0;
          DAT_ram_01002450[5] = 0;
          DAT_ram_01002454 = 6;
          FUN_ram_00022a5e(&DAT_ram_010714e4,&DAT_ram_0100244c);
          FUN_ram_000a1898(0x41,0);
        }
        else if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x03') {
          FUN_ram_000a14b4(0x41);
          uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          FUN_ram_0003a638(0xe7,&uStack_11,1);
          FUN_ram_000a1898(0x41,0);
        }
        else {
          FUN_ram_000a1594(param_1,1);
        }
      }
      else {
        FUN_ram_000a1594(param_1,1);
      }
    }
    else if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x03') {
      local_10 = CONCAT11(DAT_ram_000da72d,DAT_ram_000da72c);
      bStack_e = DAT_ram_000da72e;
      uStack_d = DAT_ram_000da72f;
      uStack_c = DAT_ram_000da730;
      cVar1 = *(char *)(*(int *)(param_1 + 4) + 3);
      if (cVar1 == '\0') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = FUN_ram_000a18d0(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            FUN_ram_000a1898(*(undefined1 *)(param_1 + 10),2);
            uStack_c = **(undefined1 **)(param_1 + 4);
            local_10 = CONCAT11((byte)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 5) >> 6) |
                                (*(byte *)(*(int *)(param_1 + 4) + 4) & 7) << 2,
                                (char)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 4) >> 3));
            bStack_e = *(byte *)(*(int *)(param_1 + 4) + 5) & 0x3f;
            FUN_ram_0003a638(0xd7,&local_10,5);
            FUN_ram_000a144c(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            FUN_ram_000a1594(param_1,2);
          }
        }
        else {
          FUN_ram_000a1594(param_1,1);
        }
      }
      else if (cVar1 == '\x02') {
        if ((*(char *)(*(int *)(param_1 + 4) + 1) == '\0') ||
           (*(char *)(*(int *)(param_1 + 4) + 1) == '\x01')) {
          FUN_ram_000a14b4(*(undefined1 *)(param_1 + 10));
          if (*(char *)(*(int *)(param_1 + 4) + 1) == '\0') {
            uStack_11 = 0xf;
          }
          else {
            uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          }
          FUN_ram_0003a638(0xdf,&uStack_11,1);
          FUN_ram_000a1898(*(undefined1 *)(param_1 + 10),0);
        }
        else {
          FUN_ram_000a1594(param_1,1);
        }
      }
      else if (cVar1 == '\x03') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = FUN_ram_000a18d0(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            FUN_ram_000a1898(*(undefined1 *)(param_1 + 10),4);
            uStack_c = **(undefined1 **)(param_1 + 4);
            uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 4);
            FUN_ram_0003a638(0xdb,&local_10,5);
            FUN_ram_000a144c(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            FUN_ram_000a1594(param_1,2);
          }
        }
        else {
          FUN_ram_000a1594(param_1,1);
        }
      }
      else {
        FUN_ram_000a1594(param_1,1);
      }
    }
    else {
      FUN_ram_000a1594(param_1,1);
    }
  }
  FUN_ram_00022a32(param_1);
  return;
}


/* ---- disassembly ----
ram:000a0f7e  addi -0x14,sp,sp
ram:000a0f82  st.w lp,0x10[sp]
ram:000a0f86  st.w r29,0xc[sp]
ram:000a0f8a  mov r6,r29
ram:000a0f8c  cmp r0,r7
ram:000a0f8e  be 0x000a0f94
ram:000a0f90  jr 0x000a133e
ram:000a0f94  LAB_ram_000a0f94: ld.w 0x4[r29],r17
ram:000a0f98  add 0x2,r17
ram:000a0f9a  ld.bu 0x0[r17],r16
ram:000a0f9e  cmp 0x1,r16
ram:000a0fa0  be 0x000a0fa6
ram:000a0fa2  jr 0x000a1124
ram:000a0fa6  LAB_ram_000a0fa6: ld.w 0x4[r29],r15
ram:000a0faa  add 0x3,r15
ram:000a0fac  ld.bu 0x0[r15],r10
ram:000a0fb0  cmp 0x2,r10
ram:000a0fb2  be 0x000a0fb8
ram:000a0fb4  jr 0x000a1118
ram:000a0fb8  LAB_ram_000a0fb8: ld.w 0x4[r29],r14
ram:000a0fbc  add 0x1,r14
ram:000a0fbe  ld.bu 0x0[r14],r13
ram:000a0fc2  cmp 0x2,r13
ram:000a0fc4  be 0x000a0fca
ram:000a0fc6  jr 0x000a10cc
ram:000a0fca  LAB_ram_000a0fca: movea 0x41,r0,r6
ram:000a0fce  jarl 0x000a14b4,lp
ram:000a0fd2  ld.w 0x4[r29],r12
ram:000a0fd6  add 0x4,r12
ram:000a0fd8  ld.bu 0x0[r12],r11
ram:000a0fdc  st.b r11,0x6[sp]
ram:000a0fe0  ld.w 0x4[r29],r10
ram:000a0fe4  add 0x5,r10
ram:000a0fe6  ld.bu 0x0[r10],r17
ram:000a0fea  st.b r17,0x7[sp]
ram:000a0fee  ld.w 0x4[r29],r16
ram:000a0ff2  add 0x6,r16
ram:000a0ff4  ld.bu 0x0[r16],r15
ram:000a0ff8  mov r15,r14
ram:000a0ffa  shl 0x8,r14
ram:000a0ffc  ld.w 0x4[r29],r13
ram:000a1000  add 0x7,r13
ram:000a1002  ld.bu 0x0[r13],r12
ram:000a1006  mov r12,r11
ram:000a1008  or r14,r11
ram:000a100a  mov r11,r10
ram:000a100c  zxh r10
ram:000a100e  st.h r10,0x4[sp]
ram:000a1012  ld.w 0x4[r29],r17
ram:000a1016  add 0x8,r17
ram:000a1018  ld.bu 0x0[r17],r16
ram:000a101c  st.b r16,0x8[sp]
ram:000a1020  ld.w 0x4[r29],r15
ram:000a1024  add 0x9,r15
ram:000a1026  ld.bu 0x0[r15],r14
ram:000a102a  st.b r14,0x9[sp]
ram:000a102e  ld.w 0x4[r29],r13
ram:000a1032  add 0xa,r13
ram:000a1034  ld.bu 0x0[r13],r12
ram:000a1038  st.b r12,0xa[sp]
ram:000a103c  movea 0x4,sp,r7
ram:000a1040  movea 0xe6,r0,r6
ram:000a1044  mov 0x8,r8
ram:000a1046  jarl 0x0003a638,lp
ram:000a104a  movhi 0x100,r0,r11
ram:000a104e  ld.w 0x2450[r11],r11
ram:000a1052  movea 0x46,r0,r10
ram:000a1056  st.b r10,0x0[r11]
ram:000a105a  movhi 0x100,r0,r17
ram:000a105e  ld.w 0x2450[r17],r17
ram:000a1062  add 0x1,r17
ram:000a1064  st.b r0,0x0[r17]
ram:000a1068  movhi 0x100,r0,r16
ram:000a106c  ld.w 0x2450[r16],r16
ram:000a1070  add 0x2,r16
ram:000a1072  mov 0x1,r15
ram:000a1074  st.b r15,0x0[r16]
ram:000a1078  movhi 0x100,r0,r14
ram:000a107c  ld.w 0x2450[r14],r14
ram:000a1080  add 0x3,r14
ram:000a1082  mov 0x2,r13
ram:000a1084  st.b r13,0x0[r14]
ram:000a1088  movhi 0x100,r0,r12
ram:000a108c  ld.w 0x2450[r12],r12
ram:000a1090  add 0x4,r12
ram:000a1092  st.b r0,0x0[r12]
ram:000a1096  movhi 0x100,r0,r11
ram:000a109a  ld.w 0x2450[r11],r11
ram:000a109e  add 0x5,r11
ram:000a10a0  st.b r0,0x0[r11]
ram:000a10a4  mov 0x6,r10
ram:000a10a6  movhi 0x100,r0,r1
ram:000a10aa  st.h r10,0x2454[r1]
ram:000a10ae  mov 0x10714e4,r6
ram:000a10b4  mov 0x100244c,r7
ram:000a10ba  jarl 0x00022a5e,lp
ram:000a10be  movea 0x41,r0,r6
ram:000a10c2  mov 0x0,r7
ram:000a10c4  jarl 0x000a1898,lp
ram:000a10c8  jr 0x000a133e
ram:000a10cc  LAB_ram_000a10cc: ld.w 0x4[r29],r17
ram:000a10d0  add 0x1,r17
ram:000a10d2  ld.bu 0x0[r17],r16
ram:000a10d6  cmp 0x3,r16
ram:000a10d8  bne 0x000a110c
ram:000a10da  movea 0x41,r0,r6
ram:000a10de  jarl 0x000a14b4,lp
ram:000a10e2  ld.w 0x4[r29],r15
ram:000a10e6  add 0x5,r15
ram:000a10e8  ld.bu 0x0[r15],r14
ram:000a10ec  st.b r14,0x3[sp]
ram:000a10f0  movea 0xe7,r0,r6
ram:000a10f4  movea 0x3,sp,r7
ram:000a10f8  mov 0x1,r8
ram:000a10fa  jarl 0x0003a638,lp
ram:000a10fe  movea 0x41,r0,r6
ram:000a1102  mov 0x0,r7
ram:000a1104  jarl 0x000a1898,lp
ram:000a1108  jr 0x000a133e
ram:000a110c  LAB_ram_000a110c: mov r29,r6
ram:000a110e  mov 0x1,r7
ram:000a1110  jarl 0x000a1594,lp
ram:000a1114  jr 0x000a133e
ram:000a1118  LAB_ram_000a1118: mov r29,r6
ram:000a111a  mov 0x1,r7
ram:000a111c  jarl 0x000a1594,lp
ram:000a1120  jr 0x000a133e
ram:000a1124  LAB_ram_000a1124: ld.w 0x4[r29],r13
ram:000a1128  add 0x2,r13
ram:000a112a  ld.bu 0x0[r13],r12
ram:000a112e  cmp 0x3,r12
ram:000a1130  be 0x000a1136
ram:000a1132  jr 0x000a1336
ram:000a1136  LAB_ram_000a1136: mov 0xda72c,r11
ram:000a113c  movea 0x4,sp,r10
ram:000a1140  ld.b 0x0[r11],r17
ram:000a1144  st.b r17,0x0[r10]
ram:000a1148  ld.b 0x1[r11],r16
ram:000a114c  st.b r16,0x1[r10]
ram:000a1150  ld.b 0x2[r11],r15
ram:000a1154  st.b r15,0x2[r10]
ram:000a1158  ld.b 0x3[r11],r14
ram:000a115c  st.b r14,0x3[r10]
ram:000a1160  ld.b 0x4[r11],r13
ram:000a1164  st.b r13,0x4[r10]
ram:000a1168  ld.w 0x4[r29],r12
ram:000a116c  add 0x3,r12
ram:000a116e  ld.bu 0x0[r12],r10
ram:000a1172  cmp r0,r10
ram:000a1174  be 0x000a1186
ram:000a1176  cmp 0x2,r10
ram:000a1178  be 0x000a1248
ram:000a117a  cmp 0x3,r10
ram:000a117c  bne 0x000a1182
ram:000a117e  jr 0x000a12b8
ram:000a1182  LAB_ram_000a1182: jr 0x000a132c
ram:000a1186  LAB_ram_000a1186: ld.w 0x4[r29],r11
ram:000a118a  add 0x1,r11
ram:000a118c  ld.bu 0x0[r11],r10
ram:000a1190  cmp 0x2,r10
ram:000a1192  bne 0x000a123e
ram:000a1194  ld.bu 0xa[r29],r17
ram:000a1198  mov r17,r6
ram:000a119a  jarl 0x000a18d0,lp
ram:000a119e  cmp r0,r10
ram:000a11a0  bne 0x000a1232
ram:000a11a2  ld.bu 0xa[r29],r16
ram:000a11a6  mov r16,r6
ram:000a11a8  mov 0x2,r7
ram:000a11aa  jarl 0x000a1898,lp
ram:000a11ae  ld.w 0x4[r29],r15
ram:000a11b2  ld.bu 0x0[r15],r14
ram:000a11b6  st.b r14,0x8[sp]
ram:000a11ba  ld.w 0x4[r29],r13
ram:000a11be  add 0x4,r13
ram:000a11c0  ld.bu 0x0[r13],r12
ram:000a11c4  mov r12,r11
ram:000a11c6  sar 0x3,r11
ram:000a11c8  mov r11,r10
ram:000a11ca  zxb r10
ram:000a11cc  st.b r10,0x4[sp]
ram:000a11d0  ld.w 0x4[r29],r17
ram:000a11d4  add 0x4,r17
ram:000a11d6  ld.bu 0x0[r17],r16
ram:000a11da  andi 0x7,r16,r15
ram:000a11de  mov r15,r14
ram:000a11e0  shl 0x2,r14
ram:000a11e2  ld.w 0x4[r29],r13
ram:000a11e6  add 0x5,r13
ram:000a11e8  ld.bu 0x0[r13],r12
ram:000a11ec  mov r12,r11
ram:000a11ee  sar 0x6,r11
ram:000a11f0  mov r11,r10
ram:000a11f2  or r14,r10
ram:000a11f4  mov r10,r17
ram:000a11f6  zxb r17
ram:000a11f8  st.b r17,0x5[sp]
ram:000a11fc  ld.w 0x4[r29],r16
ram:000a1200  add 0x5,r16
ram:000a1202  ld.bu 0x0[r16],r15
ram:000a1206  andi 0x3f,r15,r14
ram:000a120a  mov r14,r13
ram:000a120c  zxb r13
ram:000a120e  st.b r13,0x6[sp]
ram:000a1212  movea 0x4,sp,r7
ram:000a1216  movea 0xd7,r0,r6
ram:000a121a  mov 0x5,r8
ram:000a121c  jarl 0x0003a638,lp
ram:000a1220  ld.bu 0xa[r29],r12
ram:000a1224  mov r12,r6
ram:000a1226  movea 0xc8,r0,r7
ram:000a122a  jarl 0x000a144c,lp
ram:000a122e  jr 0x000a133e
ram:000a1232  LAB_ram_000a1232: mov r29,r6
ram:000a1234  mov 0x2,r7
ram:000a1236  jarl 0x000a1594,lp
ram:000a123a  jr 0x000a133e
ram:000a123e  LAB_ram_000a123e: mov r29,r6
ram:000a1240  mov 0x1,r7
ram:000a1242  jarl 0x000a1594,lp
ram:000a1246  br 0x000a133e
ram:000a1248  LAB_ram_000a1248: ld.w 0x4[r29],r11
ram:000a124c  add 0x1,r11
ram:000a124e  ld.bu 0x0[r11],r10
ram:000a1252  cmp r0,r10
ram:000a1254  be 0x000a1264
ram:000a1256  ld.w 0x4[r29],r17
ram:000a125a  add 0x1,r17
ram:000a125c  ld.bu 0x0[r17],r16
ram:000a1260  cmp 0x1,r16
ram:000a1262  bne 0x000a12ae
ram:000a1264  LAB_ram_000a1264: ld.bu 0xa[r29],r15
ram:000a1268  mov r15,r6
ram:000a126a  jarl 0x000a14b4,lp
ram:000a126e  ld.w 0x4[r29],r14
ram:000a1272  add 0x1,r14
ram:000a1274  ld.bu 0x0[r14],r13
ram:000a1278  cmp r0,r13
ram:000a127a  bne 0x000a1284
ram:000a127c  mov 0xf,r12
ram:000a127e  st.b r12,0x3[sp]
ram:000a1282  br 0x000a1292
ram:000a1284  LAB_ram_000a1284: ld.w 0x4[r29],r11
ram:000a1288  add 0x5,r11
ram:000a128a  ld.bu 0x0[r11],r10
ram:000a128e  st.b r10,0x3[sp]
ram:000a1292  LAB_ram_000a1292: movea 0xdf,r0,r6
ram:000a1296  movea 0x3,sp,r7
ram:000a129a  mov 0x1,r8
ram:000a129c  jarl 0x0003a638,lp
ram:000a12a0  ld.bu 0xa[r29],r17
ram:000a12a4  mov r17,r6
ram:000a12a6  mov 0x0,r7
ram:000a12a8  jarl 0x000a1898,lp
ram:000a12ac  br 0x000a133e
ram:000a12ae  LAB_ram_000a12ae: mov r29,r6
ram:000a12b0  mov 0x1,r7
ram:000a12b2  jarl 0x000a1594,lp
ram:000a12b6  br 0x000a133e
ram:000a12b8  LAB_ram_000a12b8: ld.w 0x4[r29],r16
ram:000a12bc  add 0x1,r16
ram:000a12be  ld.bu 0x0[r16],r15
ram:000a12c2  cmp 0x2,r15
ram:000a12c4  bne 0x000a1322
ram:000a12c6  ld.bu 0xa[r29],r14
ram:000a12ca  mov r14,r6
ram:000a12cc  jarl 0x000a18d0,lp
ram:000a12d0  cmp r0,r10
ram:000a12d2  bne 0x000a1318
ram:000a12d4  ld.bu 0xa[r29],r13
ram:000a12d8  mov r13,r6
ram:000a12da  mov 0x4,r7
ram:000a12dc  jarl 0x000a1898,lp
ram:000a12e0  ld.w 0x4[r29],r12
ram:000a12e4  ld.bu 0x0[r12],r11
ram:000a12e8  st.b r11,0x8[sp]
ram:000a12ec  ld.w 0x4[r29],r10
ram:000a12f0  add 0x4,r10
ram:000a12f2  ld.bu 0x0[r10],r17
ram:000a12f6  st.b r17,0x7[sp]
ram:000a12fa  movea 0x4,sp,r7
ram:000a12fe  movea 0xdb,r0,r6
ram:000a1302  mov 0x5,r8
ram:000a1304  jarl 0x0003a638,lp
ram:000a1308  ld.bu 0xa[r29],r16
ram:000a130c  mov r16,r6
ram:000a130e  movea 0xc8,r0,r7
ram:000a1312  jarl 0x000a144c,lp
ram:000a1316  br 0x000a133e
ram:000a1318  LAB_ram_000a1318: mov r29,r6
ram:000a131a  mov 0x2,r7
ram:000a131c  jarl 0x000a1594,lp
ram:000a1320  br 0x000a133e
ram:000a1322  LAB_ram_000a1322: mov r29,r6
ram:000a1324  mov 0x1,r7
ram:000a1326  jarl 0x000a1594,lp
ram:000a132a  br 0x000a133e
ram:000a132c  LAB_ram_000a132c: mov r29,r6
ram:000a132e  mov 0x1,r7
ram:000a1330  jarl 0x000a1594,lp
ram:000a1334  br 0x000a133e
ram:000a1336  LAB_ram_000a1336: mov r29,r6
ram:000a1338  mov 0x1,r7
ram:000a133a  jarl 0x000a1594,lp
ram:000a133e  LAB_ram_000a133e: mov r29,r6
ram:000a1340  jarl 0x00022a32,lp
ram:000a1344  ld.w 0x10[sp],lp
ram:000a1348  ld.w 0xc[sp],r29
ram:000a134c  addi 0x14,sp,sp
ram:000a1350  jmp [lp]
*/
